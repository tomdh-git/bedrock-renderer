// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x561d4a4..0x561ec1a
#include "client/features/render/native/passes/sub_55f1450_c30.h"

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
static inline uint32_t ld32(uintptr_t p) { return *reinterpret_cast<const uint32_t*>(p); }
static inline uint64_t ld64(uintptr_t p) { return *reinterpret_cast<const uint64_t*>(p); }
static inline void st8(uintptr_t p, uint8_t v) { *reinterpret_cast<uint8_t*>(p) = v; }
static inline void st32(uintptr_t p, uint32_t v) { *reinterpret_cast<uint32_t*>(p) = v; }
static inline void st64(uintptr_t p, uint64_t v) { *reinterpret_cast<uint64_t*>(p) = v; }

// Frame slot helper: address of [rbp + off].
static inline uintptr_t frame_slot(uintptr_t rbp, ptrdiff_t off) {
    return rbp + static_cast<uintptr_t>(off);
}

// Live-in xmm registers (sources that are read before being written in this chunk).
// xmm6 is consumed by mulsd at 0x561eb67; xmm11 is stored at 0x561d580 before any load.
static V4 xmm6;
static V4 xmm11;

// The vendor thunk at slot 0xF99FFA0 forwards to the pointer the original loads into rax.
// Never call sub_eea6040 by name; call the RAX value instead (c25/c2 pattern).
static inline uintptr_t call_indirect_slot(uintptr_t rax, uintptr_t rcx, uintptr_t rdx) {
    uintptr_t fn = rax;
    return reinterpret_cast<uintptr_t(*)(void*, void*)>(fn)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
}

} // namespace

// =====================================================================
// Chunk step function: [0x561d4a4, 0x561ec1a)
// =====================================================================
static inline void sub_55f1450_chunk_c30(ChunkState_55f1450_c30& s) {
    uintptr_t rbx = s.rbx, rbp = s.rbp, rdi = s.rdi, rsi = s.rsi;
    uintptr_t rax = s.rax, rcx = s.rcx, rdx = s.rdx, r8 = s.r8, r9 = s.r9, r10 = s.r10;
    uintptr_t r12 = s.r12, r13 = s.r13, r14 = s.r14, r15 = s.r15;
    uint32_t eax_ = 0, ecx_ = 0;
    V4 xmm0, xmm1, xmm2, xmm3;

    // 0x561d4a4  nop [rax+rax]
loc_561d4b0:                                                // 0x561d4b0  loc_561d4b0:
    // 0x561d4b0  mov rax,[rbp+0x3220]                          // 0x561d4b0..0x561d4b6
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3220);        // 0x561d4b0  mov rax,[rbp+0x3220]
    // 0x561d4b7  lea rax,[rax+rax*2]                           // 0x561d4b7..0x561d4ba
    rax = rax + rax * 2;                                      // 0x561d4b7  lea rax,[rax+rax*2]
    // 0x561d4bb  lea rdi,[rdi+rax*8]                           // 0x561d4bb..0x561d4be
    rdi = rdi + rax * 8;                                      // 0x561d4bb  lea rdi,[rdi+rax*8]
    // 0x561d4bf  lea rcx,[rbp+0x2EF0]                          // 0x561d4bf..0x561d4c5
    rcx = rbp + 0x2EF0;                                       // 0x561d4bf  lea rcx,[rbp+0x2EF0]
    // 0x561d4c6  call 0x655CEA0                                ; -> sub_655cea0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));      // 0x561d4c6  call 0x655CEA0
    // 0x561d4cb  cmp rdi,rsi                                   // 0x561d4cb..0x561d4cd
    // 0x561d4ce  je 0x561E7FB                                  ; -> loc_561e7fb
    if (rdi == rsi) goto L_0x561E7FB;                         // 0x561d4ce  je 0x561E7FB
    // 0x561d4d4  mov rcx,rsi                                   // 0x561d4d4..0x561d4d6
    rcx = rsi;                                                // 0x561d4d4  mov rcx,rsi
    // 0x561d4d7  sub rcx,rdi                                   // 0x561d4d7..0x561d4d9
    rcx = rcx - rdi;                                          // 0x561d4d7  sub rcx,rdi
    // 0x561d4da  sar rcx,3                                     // 0x561d4da..0x561d4dc
    rcx = static_cast<intptr_t>(rcx) >> 3;                    // 0x561d4da  sar rcx,3
    // 0x561d4de  mov rax,0xAAAAAAAAAAAAAAAB                    // 0x561d4de..0x561d4e6
    rax = 0xAAAAAAAAAAAAAAABui64;                             // 0x561d4de  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x561d4e8  imul rcx,rax                                  // 0x561d4e8..0x561d4ea
    rcx = rcx * rax;                                          // 0x561d4e8  imul rcx,rax
    // 0x561d4ec  cmp rcx,0x200                                 // 0x561d4ec..0x561d4ee
    // 0x561d4f3  mov eax,0x200                                 // 0x561d4f3..0x561d4f7
    // 0x561d4f8  cmovae rcx,rax                                // 0x561d4f8..0x561d4fa
    rcx = (rcx >= 0x200) ? 0x200 : rcx;                       // 0x561d4ec  cmp rcx,0x200 ; 0x561d4f3 mov eax,0x200 ; 0x561d4f8 cmovae rcx,rax
    // 0x561d4fc  mov [rbp+0x3220],rcx                          // 0x561d4fc..0x561d501
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = rcx;        // 0x561d4fc  mov [rbp+0x3220],rcx
    // 0x561d503  mov rax,[r15+0x258]                           // 0x561d503..0x561d508
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x258);         // 0x561d503  mov rax,[r15+0x258]
    // 0x561d50a  mov [rbp+0x2EF0],rax                          // 0x561d50a..0x561d50f
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF0) = rax;        // 0x561d50a  mov [rbp+0x2EF0],rax
    // 0x561d511  lea rax,[rbp+0x2EF8]                          // 0x561d511..0x561d516
    rax = rbp + 0x2EF8;                                       // 0x561d511  lea rax,[rbp+0x2EF8]
    // 0x561d518  movdqu [rax],xmm15                            // 0x561d518..0x561d51b
    v4_store(rax, V4());                                      // 0x561d518  movdqu [rax],xmm15
    // 0x561d51d  mov rax,[r15+0x268]                           // 0x561d51d..0x561d522
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);         // 0x561d51d  mov rax,[r15+0x268]
    // 0x561d524  test rax,rax                                  // 0x561d524..0x561d526
    // 0x561d527  je short 0x561D540                            ; -> loc_561d540
    if (rax == 0) goto loc_561d540;                           // 0x561d527  je short 0x561D540
    // 0x561d529  lock inc dword ptr [rax+8]                  // 0x561d529..0x561d52c
    (*reinterpret_cast<uint32_t*>(rax + 8))++;                // 0x561d529  lock inc dword ptr [rax+8]
    // 0x561d52d  mov rax,[r15+0x268]                           // 0x561d52d..0x561d532
    rax = *reinterpret_cast<uintptr_t*>(r15 + 0x268);         // 0x561d52d  mov rax,[r15+0x268]
    // 0x561d534  jmp short 0x561D542                           ; -> loc_561d542
    goto loc_561d542;                                         // 0x561d534  jmp short 0x561D542
    // 0x561d536  nop [rax+rax]
loc_561d540:                                                // 0x561d540  loc_561d540:
    // 0x561d540  xor eax,eax                                   // 0x561d540..0x561d541
    rax = 0;                                                  // 0x561d540  xor eax,eax
loc_561d542:                                                // 0x561d542  loc_561d542:
    // 0x561d542  mov rcx,[r15+0x260]                           // 0x561d542..0x561d547
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x260);         // 0x561d542  mov rcx,[r15+0x260]
    // 0x561d549  mov [rbp+0x2EF8],rcx                          // 0x561d549..0x561d54e
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EF8) = rcx;        // 0x561d549  mov [rbp+0x2EF8],rcx
    // 0x561d550  mov [rbp+0x2F00],rax                          // 0x561d550..0x561d555
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F00) = rax;        // 0x561d550  mov [rbp+0x2F00],rax
    // 0x561d557  lea rax,[rbp+0x3108]                          // 0x561d557..0x561d55c
    rax = rbp + 0x3108;                                       // 0x561d557  lea rax,[rbp+0x3108]
    // 0x561d55e  movdqu [rax-0x200],xmm15                      // 0x561d55e..0x561d561
    v4_store(rax - 0x200, V4());                              // 0x561d55e  movdqu [rax-0x200],xmm15
    // 0x561d567  mov qword ptr [rax-0x1F0],0                 // 0x561d567..0x561d56c
    *reinterpret_cast<uintptr_t*>(rax - 0x1F0) = 0;           // 0x561d567  mov qword ptr [rax-0x1F0],0
    // 0x561d572  mov byte ptr [rbp+0x2F20],1                 // 0x561d572..0x561d577
    st8(rbp + 0x2F20, 1);                                     // 0x561d572  mov byte ptr [rbp+0x2F20],1
    // 0x561d579  mov byte ptr [rbp+0x2F50],0                 // 0x561d579..0x561d57e
    st8(rbp + 0x2F50, 0);                                     // 0x561d579  mov byte ptr [rbp+0x2F50],0
    // 0x561d580  movups [rbp+0x2F28],xmm11                     // 0x561d580..0x561d583
    v4_store(rbp + 0x2F28, xmm11);                            // 0x561d580  movups [rbp+0x2F28],xmm11
    // 0x561d588  movdqu [rax-0x1D0],xmm15                      // 0x561d588..0x561d58b
    v4_store(rax - 0x1D0, V4());                              // 0x561d588  movdqu [rax-0x1D0],xmm15
    // 0x561d591  mov qword ptr [rax-0x1C0],0                 // 0x561d591..0x561d596
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;           // 0x561d591  mov qword ptr [rax-0x1C0],0
    // 0x561d59c  cmp rsi,r14                                   // 0x561d59c..0x561d59e
    // 0x561d59f  je 0x561D665                                  ; -> loc_561d665
    if (rsi == r14) goto loc_561d665;                         // 0x561d59f  je 0x561D665
    // 0x561d5a5  mov rax,0xAAAAAAAAAAAAAAB                     // 0x561d5a5..0x561d5ae
    rax = 0xAAAAAAAAAAAAAABui64;                              // 0x561d5a5  mov rax,0xAAAAAAAAAAAAAAB
    // 0x561d5af  cmp [rbp+0x31F0],rax                          // 0x561d5af..0x561d5b4
    // 0x561d5b6  jae 0x563EAC6                                 ; -> sub_563eac6
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x31F0) >= rax) goto L_0x563EAC6;  // 0x561d5b6  jae 0x563EAC6
    // 0x561d5bc  mov rax,[rbp+0x3140]                          // 0x561d5bc..0x561d5c1
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3140);        // 0x561d5bc  mov rax,[rbp+0x3140]
    // 0x561d5c3  mov rcx,[rax]                                 // 0x561d5c3..0x561d5c5
    rcx = *reinterpret_cast<uintptr_t*>(rax);                 // 0x561d5c3  mov rcx,[rax]
    // 0x561d5c6  mov r9d,1                                   // 0x561d5c6..0x561d5c9
    r9 = 1;                                                   // 0x561d5c6  mov r9d,1
    // 0x561d5cc  lea rdx,[rbp+0x27A0]                          // 0x561d5cc..0x561d5d1
    rdx = rbp + 0x27A0;                                       // 0x561d5cc  lea rdx,[rbp+0x27A0]
    // 0x561d5d3  mov r8,[rbp+0x3240]                           // 0x561d5d3..0x561d5d8
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);         // 0x561d5d3  mov r8,[rbp+0x3240]
    // 0x561d5da  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);  // 0x561d5da  call 0xA78940
    // 0x561d5df  nop
    // 0x561d5e0  mov rsi,[rbp+0x27B0]                          // 0x561d5e0..0x561d5e5
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);        // 0x561d5e0  mov rsi,[rbp+0x27B0]
    // 0x561d5e7  mov rax,[rbp+0x27A0]                          // 0x561d5e7..0x561d5ec
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);        // 0x561d5e7  mov rax,[rbp+0x27A0]
    // 0x561d5ee  mov r12,[rbp+0x27A8]                          // 0x561d5ee..0x561d5f3
    r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);        // 0x561d5ee  mov r12,[rbp+0x27A8]
    // 0x561d5f5  mov rbx,[rax]                                 // 0x561d5f5..0x561d5f7
    rbx = *reinterpret_cast<uintptr_t*>(rax);                 // 0x561d5f5  mov rbx,[rax]
    // 0x561d5f8  test r12,r12                                  // 0x561d5f8..0x561d5fa
    // 0x561d5fb  je short 0x561D630                            ; -> loc_561d630
    if (r12 == 0) goto loc_561d630;                           // 0x561d5fb  je short 0x561D630
    // 0x561d5fd  lock dec dword ptr [r12+8]                  // 0x561d5fd..0x561d601
    (*reinterpret_cast<uint32_t*>(r12 + 8))--;                // 0x561d5fd  lock dec dword ptr [r12+8]
    // 0x561d603  jne short 0x561D630                           ; -> loc_561d630
    if ((*reinterpret_cast<uint32_t*>(r12 + 8)) != 0) goto loc_561d630;  // 0x561d603  jne short 0x561D630
    // 0x561d605  mov rax,[r12]                                 // 0x561d605..0x561d607
    rax = *reinterpret_cast<uintptr_t*>(r12);                 // 0x561d605  mov rax,[r12]
    // 0x561d609  mov rax,[rax]                                 // 0x561d609..0x561d60b
    rax = *reinterpret_cast<uintptr_t*>(rax);                 // 0x561d609  mov rax,[rax]
    // 0x561d60c  mov rcx,r12                                   // 0x561d60c..0x561d60e
    rcx = r12;                                                // 0x561d60c  mov rcx,r12
    // 0x561d60f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561d60f  call qword ptr [0xF99FFA0]
    // 0x561d615  lock dec dword ptr [r12+0xC]                // 0x561d615..0x561d61a
    (*reinterpret_cast<uint32_t*>(r12 + 0xC))--;              // 0x561d615  lock dec dword ptr [r12+0xC]
    // 0x561d61b  jne short 0x561D630                           ; -> loc_561d630
    if ((*reinterpret_cast<uint32_t*>(r12 + 0xC)) != 0) goto loc_561d630;  // 0x561d61b  jne short 0x561D630
    // 0x561d61d  mov rax,[r12]                                 // 0x561d61d..0x561d61f
    rax = *reinterpret_cast<uintptr_t*>(r12);                 // 0x561d61d  mov rax,[r12]
    // 0x561d621  mov rax,[rax+8]                               // 0x561d621..0x561d623
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x561d621  mov rax,[rax+8]
    // 0x561d625  mov rcx,r12                                   // 0x561d625..0x561d627
    rcx = r12;                                                // 0x561d625  mov rcx,r12
    // 0x561d628  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561d628  call qword ptr [0xF99FFA0]
    // 0x561d62e  xchg ax,ax
loc_561d630:                                                // 0x561d630  loc_561d630:
    // 0x561d630  add rbx,rsi                                   // 0x561d630..0x561d632
    rbx = rbx + rsi;                                          // 0x561d630  add rbx,rsi
    // 0x561d633  mov [rbp+0x2F38],rbx                          // 0x561d633..0x561d638
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F38) = rbx;        // 0x561d633  mov [rbp+0x2F38],rbx
    // 0x561d63a  mov [rbp+0x2F40],rbx                          // 0x561d63a..0x561d63f
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rbx;        // 0x561d63a  mov [rbp+0x2F40],rbx
    // 0x561d641  mov r8,[rbp+0x3240]                           // 0x561d641..0x561d646
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);         // 0x561d641  mov r8,[rbp+0x3240]
    // 0x561d648  lea rsi,[rbx+r8]                              // 0x561d648..0x561d64b
    rsi = rbx + r8;                                           // 0x561d648  lea rsi,[rbx+r8]
    // 0x561d64c  mov [rbp+0x2F48],rsi                          // 0x561d64c..0x561d651
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = rsi;        // 0x561d64c  mov [rbp+0x2F48],rsi
    // 0x561d653  mov rcx,rbx                                   // 0x561d653..0x561d655
    rcx = rbx;                                                // 0x561d653  mov rcx,rbx
    // 0x561d656  mov rdx,r14                                   // 0x561d656..0x561d658
    rdx = r14;                                                // 0x561d656  mov rdx,r14
    // 0x561d659  call 0xEEC6DE0                                ; -> sub_eec6de0
    rsi = reinterpret_cast<uintptr_t>(sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8));  // 0x561d659  call 0xEEC6DE0
    // 0x561d65e  mov [rbp+0x2F40],rsi                          // 0x561d65e..0x561d663
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F40) = rsi;        // 0x561d65e  mov [rbp+0x2F40],rsi
loc_561d665:                                                // 0x561d665  loc_561d665:
    // 0x561d665  mov rax,rdi                                   // 0x561d665..0x561d667
    rax = rdi;                                                // 0x561d665  mov rax,rdi
    // 0x561d668  sub rax,r14                                   // 0x561d668..0x561d66a
    rax = rax - r14;                                          // 0x561d668  sub rax,r14
    // 0x561d66b  sar rax,3                                     // 0x561d66b..0x561d66d
    rax = static_cast<intptr_t>(rax) >> 3;                    // 0x561d66b  sar rax,3
    // 0x561d66f  mov rcx,0xAAAAAAAAAAAAAAAB                    // 0x561d66f..0x561d677
    rcx = 0xAAAAAAAAAAAAAAABui64;                             // 0x561d66f  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x561d679  imul rax,rcx                                  // 0x561d679..0x561d67b
    rax = rax * rcx;                                          // 0x561d679  imul rax,rcx
    // 0x561d67d  mov byte ptr [rbp+0x2F50],1                 // 0x561d67d..0x561d682
    st8(rbp + 0x2F50, 1);                                     // 0x561d67d  mov byte ptr [rbp+0x2F50],1
    // 0x561d684  mov [rbp+0x2F58],rax                          // 0x561d684..0x561d689
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F58) = rax;        // 0x561d684  mov [rbp+0x2F58],rax
    // 0x561d68b  movups xmm0,[r15+0x118]                       // 0x561d68b..0x561d690
    xmm0 = v4_load(r15 + 0x118);                              // 0x561d68b  movups xmm0,[r15+0x118]
    // 0x561d693  movups [rbp+0x2F68],xmm0                      // 0x561d693..0x561d696
    v4_store(rbp + 0x2F68, xmm0);                             // 0x561d693  movups [rbp+0x2F68],xmm0
    // 0x561d69a  movups xmm0,[r15+0x128]                       // 0x561d69a..0x561d69f
    xmm0 = v4_load(r15 + 0x128);                              // 0x561d69a  movups xmm0,[r15+0x128]
    // 0x561d6a2  movups [rbp+0x2F78],xmm0                      // 0x561d6a2..0x561d6a5
    v4_store(rbp + 0x2F78, xmm0);                             // 0x561d6a2  movups [rbp+0x2F78],xmm0
    // 0x561d6a9  movups xmm0,[r15+0x138]                       // 0x561d6a9..0x561d6ae
    xmm0 = v4_load(r15 + 0x138);                              // 0x561d6a9  movups xmm0,[r15+0x138]
    // 0x561d6b1  movups [rbp+0x2F88],xmm0                      // 0x561d6b1..0x561d6b4
    v4_store(rbp + 0x2F88, xmm0);                             // 0x561d6b1  movups [rbp+0x2F88],xmm0
    // 0x561d6b8  movups xmm0,[r15+0x148]                       // 0x561d6b8..0x561d6bd
    xmm0 = v4_load(r15 + 0x148);                              // 0x561d6b8  movups xmm0,[r15+0x148]
    // 0x561d6c0  movups [rbp+0x2F98],xmm0                      // 0x561d6c0..0x561d6c3
    v4_store(rbp + 0x2F98, xmm0);                             // 0x561d6c0  movups [rbp+0x2F98],xmm0
    // 0x561d6c7  movups xmm0,[r15+0x158]                       // 0x561d6c7..0x561d6cc
    xmm0 = v4_load(r15 + 0x158);                              // 0x561d6c7  movups xmm0,[r15+0x158]
    // 0x561d6cf  movups [rbp+0x2FA8],xmm0                      // 0x561d6cf..0x561d6d2
    v4_store(rbp + 0x2FA8, xmm0);                             // 0x561d6cf  movups [rbp+0x2FA8],xmm0
    // 0x561d6d6  movups xmm0,[r15+0x168]                       // 0x561d6d6..0x561d6db
    xmm0 = v4_load(r15 + 0x168);                              // 0x561d6d6  movups xmm0,[r15+0x168]
    // 0x561d6de  movups [rbp+0x2FB8],xmm0                      // 0x561d6de..0x561d6e1
    v4_store(rbp + 0x2FB8, xmm0);                             // 0x561d6de  movups [rbp+0x2FB8],xmm0
    // 0x561d6e5  movups xmm0,[r15+0x178]                       // 0x561d6e5..0x561d6ea
    xmm0 = v4_load(r15 + 0x178);                              // 0x561d6e5  movups xmm0,[r15+0x178]
    // 0x561d6ed  movups [rbp+0x2FC8],xmm0                      // 0x561d6ed..0x561d6f0
    v4_store(rbp + 0x2FC8, xmm0);                             // 0x561d6ed  movups [rbp+0x2FC8],xmm0
    // 0x561d6f4  movups xmm0,[r15+0x188]                       // 0x561d6f4..0x561d6f9
    xmm0 = v4_load(r15 + 0x188);                              // 0x561d6f4  movups xmm0,[r15+0x188]
    // 0x561d6fc  movups [rbp+0x2FD8],xmm0                      // 0x561d6fc..0x561d6ff
    v4_store(rbp + 0x2FD8, xmm0);                             // 0x561d6fc  movups [rbp+0x2FD8],xmm0
    // 0x561d703  lea rdx,[r15+0x198]                           // 0x561d703..0x561d708
    rdx = r15 + 0x198;                                        // 0x561d703  lea rdx,[r15+0x198]
    // 0x561d70a  mov eax,[rdx+0x10]                            // 0x561d70a..0x561d70c
    eax_ = ld32(rdx + 0x10);                                  // 0x561d70a  mov eax,[rdx+0x10]
    // 0x561d70d  lea rcx,[rbp+0x3108]                          // 0x561d70d..0x561d712
    rcx = rbp + 0x3108;                                       // 0x561d70d  lea rcx,[rbp+0x3108]
    // 0x561d714  mov [rcx-0x110],eax                           // 0x561d714..0x561d718
    *reinterpret_cast<uint32_t*>(rcx - 0x110) = eax_;         // 0x561d714  mov [rcx-0x110],eax
    // 0x561d71a  movups xmm0,[rdx]                             // 0x561d71a..0x561d71d
    xmm0 = v4_load(rdx);                                      // 0x561d71a  movups xmm0,[rdx]
    // 0x561d71d  movups [rcx-0x120],xmm0                       // 0x561d71d..0x561d722
    v4_store(rcx - 0x120, xmm0);                              // 0x561d71d  movups [rcx-0x120],xmm0
    // 0x561d724  movups xmm0,[r15+0x1AC]                       // 0x561d724..0x561d729
    xmm0 = v4_load(r15 + 0x1AC);                              // 0x561d724  movups xmm0,[r15+0x1AC]
    // 0x561d72c  movups [rbp+0x2FFC],xmm0                      // 0x561d72c..0x561d72f
    v4_store(rbp + 0x2FFC, xmm0);                             // 0x561d72c  movups [rbp+0x2FFC],xmm0
    // 0x561d733  movups xmm0,[r15+0x1BC]                       // 0x561d733..0x561d738
    xmm0 = v4_load(r15 + 0x1BC);                              // 0x561d733  movups xmm0,[r15+0x1BC]
    // 0x561d73b  movups [rbp+0x300C],xmm0                      // 0x561d73b..0x561d73e
    v4_store(rbp + 0x300C, xmm0);                             // 0x561d73b  movups [rbp+0x300C],xmm0
    // 0x561d742  movups xmm0,[r15+0x1CC]                       // 0x561d742..0x561d747
    xmm0 = v4_load(r15 + 0x1CC);                              // 0x561d742  movups xmm0,[r15+0x1CC]
    // 0x561d74a  movups [rbp+0x301C],xmm0                      // 0x561d74a..0x561d74d
    v4_store(rbp + 0x301C, xmm0);                             // 0x561d74a  movups [rbp+0x301C],xmm0
    // 0x561d751  movups xmm0,[r15+0x1DC]                       // 0x561d751..0x561d756
    xmm0 = v4_load(r15 + 0x1DC);                              // 0x561d751  movups xmm0,[r15+0x1DC]
    // 0x561d759  movups [rbp+0x302C],xmm0                      // 0x561d759..0x561d75c
    v4_store(rbp + 0x302C, xmm0);                             // 0x561d759  movups [rbp+0x302C],xmm0
    // 0x561d760  movups xmm0,[r15+0x1EC]                       // 0x561d760..0x561d765
    xmm0 = v4_load(r15 + 0x1EC);                              // 0x561d760  movups xmm0,[r15+0x1EC]
    // 0x561d768  movups [rbp+0x303C],xmm0                      // 0x561d768..0x561d76b
    v4_store(rbp + 0x303C, xmm0);                             // 0x561d768  movups [rbp+0x303C],xmm0
    // 0x561d76f  movups xmm0,[r15+0x1FC]                       // 0x561d76f..0x561d774
    xmm0 = v4_load(r15 + 0x1FC);                              // 0x561d76f  movups xmm0,[r15+0x1FC]
    // 0x561d777  movups [rbp+0x304C],xmm0                      // 0x561d777..0x561d77a
    v4_store(rbp + 0x304C, xmm0);                             // 0x561d777  movups [rbp+0x304C],xmm0
    // 0x561d77e  movups xmm0,[r15+0x20C]                       // 0x561d77e..0x561d783
    xmm0 = v4_load(r15 + 0x20C);                              // 0x561d77e  movups xmm0,[r15+0x20C]
    // 0x561d786  movups [rbp+0x305C],xmm0                      // 0x561d786..0x561d789
    v4_store(rbp + 0x305C, xmm0);                             // 0x561d786  movups [rbp+0x305C],xmm0
    // 0x561d78d  movups xmm0,[r15+0x21C]                       // 0x561d78d..0x561d792
    xmm0 = v4_load(r15 + 0x21C);                              // 0x561d78d  movups xmm0,[r15+0x21C]
    // 0x561d795  movups [rbp+0x306C],xmm0                      // 0x561d795..0x561d798
    v4_store(rbp + 0x306C, xmm0);                             // 0x561d795  movups [rbp+0x306C],xmm0
    // 0x561d79c  lea rax,[r15+0x22C]                           // 0x561d79c..0x561d7a1
    rax = r15 + 0x22C;                                        // 0x561d79c  lea rax,[r15+0x22C]
    // 0x561d7a3  movupd xmm0,[rax]                             // 0x561d7a3..0x561d7a6
    xmm0 = v4_load(rax);                                      // 0x561d7a3  movupd xmm0,[rax]
    // 0x561d7a7  movupd [rcx-0x8C],xmm0                        // 0x561d7a7..0x561d7aa
    v4_store(rcx - 0x8C, xmm0);                               // 0x561d7a7  movupd [rcx-0x8C],xmm0
    // 0x561d7af  mov byte ptr [rbp+0x3104],0                 // 0x561d7af..0x561d7b4
    st8(rbp + 0x3104, 0);                                     // 0x561d7af  mov byte ptr [rbp+0x3104],0
    // 0x561d7b6  cmp byte ptr [rbp+0x2248],1                 // 0x561d7b6..0x561d7bb
    // 0x561d7bd  jne 0x561D84E                                 ; -> loc_561d84e
    if (ld8(rbp + 0x2248) != 1) goto loc_561d84e;             // 0x561d7bd  jne 0x561D84E
    // 0x561d7c3  lea rax,[rbp+0x2108]                          // 0x561d7c3..0x561d7c8
    rax = rbp + 0x2108;                                       // 0x561d7c3  lea rax,[rbp+0x2108]
    // 0x561d7ca  movups xmm0,[rax+0xC8]                        // 0x561d7ca..0x561d7cf
    xmm0 = v4_load(rax + 0xC8);                               // 0x561d7ca  movups xmm0,[rax+0xC8]
    // 0x561d7d1  movups xmm1,[rax+0xD8]                        // 0x561d7d1..0x561d7d6
    xmm1 = v4_load(rax + 0xD8);                               // 0x561d7d1  movups xmm1,[rax+0xD8]
    // 0x561d7d8  movups [rcx-0x6C],xmm1                        // 0x561d7d8..0x561d7db
    v4_store(rcx - 0x6C, xmm1);                               // 0x561d7d8  movups [rcx-0x6C],xmm1
    // 0x561d7dc  movups [rcx-0x7C],xmm0                        // 0x561d7dc..0x561d7df
    v4_store(rcx - 0x7C, xmm0);                               // 0x561d7dc  movups [rcx-0x7C],xmm0
    // 0x561d7e0  mov byte ptr [rbp+0x30C0],0                 // 0x561d7e0..0x561d7e5
    st8(rbp + 0x30C0, 0);                                     // 0x561d7e0  mov byte ptr [rbp+0x30C0],0
    // 0x561d7e7  cmp byte ptr [rbp+0x2204],1                 // 0x561d7e7..0x561d7ec
    // 0x561d7ee  jne short 0x561D812                           ; -> loc_561d812
    if (ld8(rbp + 0x2204) != 1) goto loc_561d812;             // 0x561d7ee  jne short 0x561D812
    // 0x561d7f0  movzx eax,byte ptr [rbp+0x21F0]             // 0x561d7f0..0x561d7f5
    eax_ = ld8(rbp + 0x21F0);                                 // 0x561d7f0  movzx eax,byte ptr [rbp+0x21F0]
    // 0x561d7f7  mov [rbp+0x30AC],al                         // 0x561d7f7..0x561d7fb
    st8(rbp + 0x30AC, static_cast<uint8_t>(eax_));            // 0x561d7f7  mov [rbp+0x30AC],al
    // 0x561d7fd  movups xmm0,[rbp+0x21F4]                    // 0x561d7fd..0x561d802
    xmm0 = v4_load(rbp + 0x21F4);                             // 0x561d7fd  movups xmm0,[rbp+0x21F4]
    // 0x561d804  movaps [rbp+0x30B0],xmm0                    // 0x561d804..0x561d807
    v4_store(rbp + 0x30B0, xmm0);                             // 0x561d804  movaps [rbp+0x30B0],xmm0
    // 0x561d80b  mov byte ptr [rbp+0x30C0],1                 // 0x561d80b..0x561d810
    st8(rbp + 0x30C0, 1);                                     // 0x561d80b  mov byte ptr [rbp+0x30C0],1
loc_561d812:                                                // 0x561d812  loc_561d812:
    // 0x561d812  lea rax,[rbp+0x2108]                          // 0x561d812..0x561d817
    rax = rbp + 0x2108;                                       // 0x561d812  lea rax,[rbp+0x2108]
    // 0x561d819  movupd xmm0,[rax+0x100]                       // 0x561d819..0x561d81c
    xmm0 = v4_load(rax + 0x100);                              // 0x561d819  movupd xmm0,[rax+0x100]
    // 0x561d821  movups xmm1,[rax+0x110]                       // 0x561d821..0x561d826
    xmm1 = v4_load(rax + 0x110);                              // 0x561d821  movups xmm1,[rax+0x110]
    // 0x561d828  movups xmm2,[rax+0x120]                       //  0x561d828  movups xmm2,[rax+0x120]
    xmm2 = v4_load(rax + 0x120);                              // 0x561d828  movups xmm2,[rax+0x120]
    // 0x561d82f  movups xmm3,[rax+0x12E]                       // 0x561d82f..0x561d834
    xmm3 = v4_load(rax + 0x12E);                              // 0x561d82f  movups xmm3,[rax+0x12E]
    // 0x561d836  movups [rcx-0x16],xmm3                        // 0x561d836..0x561d839
    v4_store(rcx - 0x16, xmm3);                               // 0x561d836  movups [rcx-0x16],xmm3
    // 0x561d83a  movups [rcx-0x24],xmm2                        // 0x561d83a..0x561d83d
    v4_store(rcx - 0x24, xmm2);                               // 0x561d83a  movups [rcx-0x24],xmm2
    // 0x561d83e  movups [rcx-0x34],xmm1                        // 0x561d83e..0x561d841
    v4_store(rcx - 0x34, xmm1);                               // 0x561d83e  movups [rcx-0x34],xmm1
    // 0x561d842  movupd [rcx-0x44],xmm0                        // 0x561d842..0x561d845
    v4_store(rcx - 0x44, xmm0);                               // 0x561d842  movupd [rcx-0x44],xmm0
    // 0x561d847  mov byte ptr [rbp+0x3104],1                 // 0x561d847..0x561d84c
    st8(rbp + 0x3104, 1);                                     // 0x561d847  mov byte ptr [rbp+0x3104],1
loc_561d84e:                                                // 0x561d84e  loc_561d84e:
    // 0x561d84e  mov rax,[rbp+0x2F58]                          // 0x561d84e..0x561d853
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F58);        // 0x561d84e  mov rax,[rbp+0x2F58]
    // 0x561d855  add rax,[rbp+0x3220]                          // 0x561d855..0x561d85a
    rax = rax + *reinterpret_cast<uintptr_t*>(rbp + 0x3220);  // 0x561d855  add rax,[rbp+0x3220]
    // 0x561d85c  mov [rbp+0x2F60],rax                          // 0x561d85c..0x561d861
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F60) = rax;        // 0x561d85c  mov [rbp+0x2F60],rax
    // 0x561d863  movdqu [rcx+0x10],xmm15                       // 0x561d863..0x561d866
    v4_store(rcx + 0x10, V4());                               // 0x561d863  movdqu [rcx+0x10],xmm15
    // 0x561d869  movdqu [rcx],xmm15                            // 0x561d869..0x561d86c
    v4_store(rcx, V4());                                      // 0x561d869  movdqu [rcx],xmm15
    // 0x561d86e  mov qword ptr [rbp+0x3128],0xF              // 0x561d86e..0x561d873
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;        // 0x561d86e  mov qword ptr [rbp+0x3128],0xF
    // 0x561d879  mov qword ptr [rbp+0x3130],0                // 0x561d879..0x561d87e
    *reinterpret_cast<uintptr_t*>(rbp + 0x3130) = 0;          // 0x561d879  mov qword ptr [rbp+0x3130],0
    // 0x561d884  mov rbx,[rbp+0x23D8]                          // 0x561d884..0x561d889
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x23D8);        // 0x561d884  mov rbx,[rbp+0x23D8]
    // 0x561d88b  cmp qword ptr [rbp+0x23E0],0x10            // 0x561d88b..0x561d892
    // 0x561d893  lea r9,[rbp+0x23C8]                           // 0x561d893..0x561d898
    // 0x561d89a  jb short 0x561D8A3                            ; -> loc_561d8a3
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x23E0) < 0x10) {
        r9 = rbp + 0x23C8;                                    // 0x561d893  lea r9,[rbp+0x23C8]
        goto loc_561d8a3;                                     // 0x561d89a  jb short 0x561D8A3
    }
    // 0x561d89c  mov r9,[rbp+0x23C8]                           // 0x561d89c..0x561d8a1
    r9 = *reinterpret_cast<uintptr_t*>(rbp + 0x23C8);         // 0x561d89c  mov r9,[rbp+0x23C8]
loc_561d8a3:                                                // 0x561d8a3  loc_561d8a3:
    // 0x561d8a3  cmp rbx,0xF                                 // 0x561d8a3..0x561d8a6
    // 0x561d8a7  jbe short 0x561D8C0                           ; -> loc_561d8c0
    if (rbx <= 0xF) goto loc_561d8c0;                         // 0x561d8a7  jbe short 0x561D8C0
    // 0x561d8a9  lea rcx,[rbp+0x3110]                          // 0x561d8a9..0x561d8ae
    rcx = rbp + 0x3110;                                       // 0x561d8a9  lea rcx,[rbp+0x3110]
    // 0x561d8b0  mov rdx,rbx                                   // 0x561d8b0..0x561d8b2
    rdx = rbx;                                                // 0x561d8b0  mov rdx,rbx
    // 0x561d8b3  call 0x9D6D0                                  ; -> sub_9d6d0
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561d8b3  call 0x9D6D0
    // 0x561d8b8  nop
    // 0x561d8b9  jmp short 0x561D8E1                           ; -> loc_561d8e1
    goto loc_561d8e1;                                         // 0x561d8b9  jmp short 0x561D8E1
    // 0x561d8bb  nop [rax+rax]                                 ; R ret@9d6d0+0x0+idx
loc_561d8c0:                                                // 0x561d8c0  loc_561d8c0:
    // 0x561d8c0  mov [rbp+0x3120],rbx                          // 0x561d8c0..0x561d8c5
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = rbx;        // 0x561d8c0  mov [rbp+0x3120],rbx
    // 0x561d8c7  lea rcx,[rbp+0x3110]                          // 0x561d8c7..0x561d8cc
    rcx = rbp + 0x3110;                                       // 0x561d8c7  lea rcx,[rbp+0x3110]
    // 0x561d8ce  mov rdx,r9                                    // 0x561d8ce..0x561d8d0
    rdx = r9;                                                 // 0x561d8ce  mov rdx,r9
    // 0x561d8d1  mov r8,rbx                                    // 0x561d8d1..0x561d8d3
    r8 = rbx;                                                 // 0x561d8d1  mov r8,rbx
    // 0x561d8d4  call 0xEEC6DE0                                ; -> sub_eec6de0
    rsi = reinterpret_cast<uintptr_t>(sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8));  // 0x561d8d4  call 0xEEC6DE0
    // 0x561d8d9  mov byte ptr [rbp+rbx+0x3110],0             // 0x561d8d9..0x561d8e0
    st8(rbp + rbx + 0x3110, 0);                               // 0x561d8d9  mov byte ptr [rbp+rbx+0x3110],0
loc_561d8e1:                                                // 0x561d8e1  loc_561d8e1:
    // 0x561d8e1  mov rax,[rbp+0x23C0]                          // 0x561d8e1..0x561d8e6
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x23C0);        // 0x561d8e1  mov rax,[rbp+0x23C0]
    // 0x561d8e8  mov [rbp+0x3108],rax                          // 0x561d8e8..0x561d8ed
    *reinterpret_cast<uintptr_t*>(rbp + 0x3108) = rax;        // 0x561d8e8  mov [rbp+0x3108],rax
    // 0x561d8ef  mov r13,[rbp+0x2ED0]                          // 0x561d8ef..0x561d8f4
    r13 = *reinterpret_cast<uintptr_t*>(rbp + 0x2ED0);        // 0x561d8ef  mov r13,[rbp+0x2ED0]
    // 0x561d8f6  cmp qword ptr [rbp+0x2ED8],0x10            // 0x561d8f6..0x561d8fd
    // 0x561d8fe  lea rbx,[rbp+0x2EC0]                          // 0x561d8fe..0x561d903
    // 0x561d905  jb short 0x561D90E                            ; -> loc_561d90e
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2ED8) < 0x10) {
        rbx = rbp + 0x2EC0;                                   // 0x561d8fe  lea rbx,[rbp+0x2EC0]
        goto loc_561d90e;                                     // 0x561d905  jb short 0x561D90E
    }
    // 0x561d907  mov rbx,[rbp+0x2EC0]                          // 0x561d907..0x561d90c
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EC0);        // 0x561d907  mov rbx,[rbp+0x2EC0]
loc_561d90e:                                                // 0x561d90e  loc_561d90e:
    // 0x561d90e  movdqa [rbp+0x3180],xmm15                     // 0x561d90e..0x561d911
    v4_store(rbp + 0x3180, V4());                             // 0x561d90e  movdqa [rbp+0x3180],xmm15
    // 0x561d917  mov qword ptr [rbp+0x3190],0                // 0x561d917..0x561d91c
    *reinterpret_cast<uintptr_t*>(rbp + 0x3190) = 0;          // 0x561d917  mov qword ptr [rbp+0x3190],0
    // 0x561d922  mov qword ptr [rbp+0x3198],0xF              // 0x561d922..0x561d927
    *reinterpret_cast<uintptr_t*>(rbp + 0x3198) = 0xF;        // 0x561d922  mov qword ptr [rbp+0x3198],0xF
    // 0x561d92d  test r13,r13                                  // 0x561d92d..0x561d92f
    // 0x561d930  je 0x563E718                                  ; -> sub_563e718
    if (r13 == 0) goto L_0x563E718;                           // 0x561d930  je 0x563E718
    // 0x561d936  movdqa [rbp+0x2440],xmm15                     // 0x561d936..0x561d939
    v4_store(rbp + 0x2440, V4());                             // 0x561d936  movdqa [rbp+0x2440],xmm15
    // 0x561d93f  js 0x563EAA2                                  ; -> sub_563eaa2
    if (static_cast<intptr_t>(r13) < 0) goto L_0x563EAA2;     // 0x561d93f  js 0x563EAA2
    // 0x561d945  mov esi,0xF                                 // 0x561d945..0x561d947
    rsi = 0xF;                                                // 0x561d945  mov esi,0xF
    // 0x561d94a  lea r12,[rbp+0x2440]                          // 0x561d94a..0x561d94f
    r12 = rbp + 0x2440;                                       // 0x561d94a  lea r12,[rbp+0x2440]
    // 0x561d951  cmp r13,0x10                                // 0x561d951..0x561d954
    // 0x561d955  jb short 0x561D9D1                            ; -> loc_561d9d1
    if (r13 < 0x10) goto loc_561d9d1;                         // 0x561d955  jb short 0x561D9D1
    // 0x561d957  mov rdx,r13                                   // 0x561d957..0x561d959
    rdx = r13;                                                // 0x561d957  mov rdx,r13
    // 0x561d95a  or rdx,0xF                                  // 0x561d95a..0x561d95d
    rdx = rdx | 0xF;                                          // 0x561d95a  or rdx,0xF
    // 0x561d95e  cmp rdx,0x17                                // 0x561d95e..0x561d961
    // 0x561d962  mov esi,0x16                                // 0x561d962..0x561d964
    // 0x561d967  cmovae rsi,rdx                              // 0x561d967..0x561d969
    rsi = (rdx >= 0x17) ? 0x16 : 0xF;                         // 0x561d95e  cmp rdx,0x17 ; 0x561d962 mov esi,0x16 ; 0x561d967 cmovae rsi,rdx
    // 0x561d96b  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8);          // 0x561d96b  mov rcx,[0x1233E1A8]
    // 0x561d972  mov rax,[rcx]                                 // 0x561d972..0x561d974
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561d972  mov rax,[rcx]
    // 0x561d975  mov rax,[rax+8]                               // 0x561d975..0x561d977
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x561d975  mov rax,[rax+8]
    // 0x561d979  cmp rdx,0xFFF                               // 0x561d979..0x561d97c
    // 0x561d980  jb short 0x561D9B0                            ; -> loc_561d9b0
    if (rdx < 0xFFF) goto loc_561d9b0;                        // 0x561d980  jb short 0x561D9B0
    // 0x561d982  lea r14,[rsi+0x28]                            // 0x561d982..0x561d985
    r14 = rsi + 0x28;                                         // 0x561d982  lea r14,[rsi+0x28]
    // 0x561d986  mov rdx,r14                                   // 0x561d986..0x561d988
    rdx = r14;                                                // 0x561d986  mov rdx,r14
    // 0x561d989  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561d989  call qword ptr [0xF99FFA0]
    // 0x561d98f  nop
    // 0x561d990  mov r12,rax                                 // 0x561d990..0x561d992
    r12 = rax;                                                // 0x561d990  mov r12,rax
    // 0x561d993  test rax,rax                                // 0x561d993..0x561d995
    // 0x561d996  je 0x561E7DC                                  ; -> loc_561e7dc
    if (rax == 0) goto loc_561e7dc;                           // 0x561d996  je 0x561E7DC
loc_561d99c:                                                // 0x561d99c  loc_561d99c:
    // 0x561d99c  mov rax,r12                                 // 0x561d99c..0x561d99e
    rax = r12;                                                // 0x561d99c  mov rax,r12
    // 0x561d99f  add r12,0x27                                // 0x561d99f..0x561d9a2
    r12 = r12 + 0x27;                                         // 0x561d99f  add r12,0x27
    // 0x561d9a3  and r12,0xFFFFFFFFFFFFFFE0                  // 0x561d9a3..0x561d9a8
    r12 = r12 & 0xFFFFFFFFFFFFFFE0ui64;                       // 0x561d9a3  and r12,0xFFFFFFFFFFFFFFE0
    // 0x561d9a7  mov [r12-8],rax                             // 0x561d9a7..0x561d9aa
    *reinterpret_cast<uintptr_t*>(r12 - 8) = rax;             // 0x561d9a7  mov [r12-8],rax
    // 0x561d9ac  jmp short 0x561D9CA                           ; -> loc_561d9ca
    goto loc_561d9ca;                                         // 0x561d9ac  jmp short 0x561D9CA
    // 0x561d9ae  xchg ax,ax
loc_561d9b0:                                                // 0x561d9b0  loc_561d9b0:
    // 0x561d9b0  lea r14,[rsi+1]                               // 0x561d9b0..0x561d9b3
    r14 = rsi + 1;                                            // 0x561d9b0  lea r14,[rsi+1]
    // 0x561d9b4  mov rdx,r14                                 // 0x561d9b4..0x561d9b6
    rdx = r14;                                                // 0x561d9b4  mov rdx,r14
    // 0x561d9b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561d9b7  call qword ptr [0xF99FFA0]
    // 0x561d9bd  nop
    // 0x561d9be  mov r12,rax                                 // 0x561d9be..0x561d9c0
    r12 = rax;                                                // 0x561d9be  mov r12,rax
    // 0x561d9c1  test rax,rax                                // 0x561d9c1..0x561d9c3
    // 0x561d9c4  je 0x561E7EA                                  ; -> loc_561e7ea
    if (rax == 0) goto loc_561e7ea;                           // 0x561d9c4  je 0x561E7EA
loc_561d9ca:                                                // 0x561d9ca  loc_561d9ca:
    // 0x561d9ca  mov [rbp+0x2440],r12                          // 0x561d9ca..0x561d9cf
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = r12;        // 0x561d9ca  mov [rbp+0x2440],r12
loc_561d9d1:                                                // 0x561d9d1  loc_561d9d1:
    // 0x561d9d1  mov [rbp+0x2450],r13                          // 0x561d9d1..0x561d9d6
    *reinterpret_cast<uintptr_t*>(rbp + 0x2450) = r13;        // 0x561d9d1  mov [rbp+0x2450],r13
    // 0x561d9d8  mov [rbp+0x2458],rsi                          // 0x561d9d8..0x561d9dd
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = rsi;        // 0x561d9d8  mov [rbp+0x2458],rsi
    // 0x561d9df  mov rcx,r12                                 // 0x561d9df..0x561d9e1
    rcx = r12;                                                // 0x561d9df  mov rcx,r12
    // 0x561d9e2  mov rdx,rbx                                 // 0x561d9e2..0x561d9e4
    rdx = rbx;                                                // 0x561d9e2  mov rdx,rbx
    // 0x561d9e5  mov r8,r13                                  // 0x561d9e5..0x561d9e7
    r8 = r13;                                                 // 0x561d9e5  mov r8,r13
    // 0x561d9e8  call 0xEEC6EC0                                ; -> sub_eec6ec0
    rsi = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8));  // 0x561d9e8  call 0xEEC6EC0
    // 0x561d9ed  mov byte ptr [r12+r13],0                    // 0x561d9ed..0x561d9f0
    st8(r12 + r13, 0);                                        // 0x561d9ed  mov byte ptr [r12+r13],0
    // 0x561d9f2  mov rax,[rbp+0x3198]                          // 0x561d9f2..0x561d9f7
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3198);        // 0x561d9f2  mov rax,[rbp+0x3198]
    // 0x561d9f9  cmp rax,0x10                                // 0x561d9f9..0x561d9fc
    // 0x561d9fd  mov rsi,[rbp+0x3210]                          // 0x561d9fd..0x561da02
    // 0x561da04  mov r14,[rbp+0x3200]                          // 0x561da04..0x561da09
    // 0x561da0b  jb short 0x561DA45                            ; -> loc_561da45
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x3198) < 0x10) {
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x3210);    // 0x561d9fd  mov rsi,[rbp+0x3210]
        r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);    // 0x561da04  mov r14,[rbp+0x3200]
        goto loc_561da45;                                     // 0x561da0b  jb short 0x561DA45
    }
    // 0x561da0d  mov rcx,[rbp+0x3180]                          // 0x561da0d..0x561da12
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3180);        // 0x561da0d  mov rcx,[rbp+0x3180]
    // 0x561da14  lea rdx,[rax+1]                               // 0x561da14..0x561da17
    rdx = rax + 1;                                            // 0x561da14  lea rdx,[rax+1]
    // 0x561da18  cmp rdx,0x1000                              // 0x561da18..0x561da1b
    // 0x561da1f  jb short 0x561DA40                            ; -> loc_561da40
    if (rdx < 0x1000) goto loc_561da40;                       // 0x561da1f  jb short 0x561DA40
    // 0x561da21  mov r8,[rcx-8]                                // 0x561da21..0x561da24
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561da21  mov r8,[rcx-8]
    // 0x561da25  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561da25..0x561da29
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561da25  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561da29  sub rcx,r8                                  // 0x561da29..0x561da2b
    rcx = rcx - r8;                                           // 0x561da29  sub rcx,r8
    // 0x561da2c  cmp rcx,0x20                                // 0x561da2c..0x561da2e
    // 0x561da30  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561da30  jae 0x563E938
    // 0x561da36  add rax,0x28                                // 0x561da36..0x561da39
    rax = rax + 0x28;                                         // 0x561da36  add rax,0x28
    // 0x561da3a  mov rdx,rax                                 // 0x561da3a..0x561da3c
    rdx = rax;                                                // 0x561da3a  mov rdx,rax
    // 0x561da3d  mov rcx,r8                                  // 0x561da3d..0x561da3f
    rcx = r8;                                                 // 0x561da3d  mov rcx,r8
loc_561da40:                                                // 0x561da40  loc_561da40:
    // 0x561da40  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561da40  call 0xE935700
loc_561da45:                                                // 0x561da45  loc_561da45:
    // 0x561da45  movaps xmm0,[rbp+0x2440]                      // 0x561da45..0x561da4a
    xmm0 = v4_load(rbp + 0x2440);                             // 0x561da45  movaps xmm0,[rbp+0x2440]
    // 0x561da4c  movaps xmm1,[rbp+0x2450]                      // 0x561da4c..0x561da51
    xmm1 = v4_load(rbp + 0x2450);                             // 0x561da4c  movaps xmm1,[rbp+0x2450]
    // 0x561da53  movaps [rbp+0x2BD0],xmm1                      // 0x561da53..0x561da58
    v4_store(rbp + 0x2BD0, xmm1);                             // 0x561da53  movaps [rbp+0x2BD0],xmm1
    // 0x561da5a  movaps [rbp+0x2BC0],xmm0                      // 0x561da5a..0x561da5f
    v4_store(rbp + 0x2BC0, xmm0);                             // 0x561da5a  movaps [rbp+0x2BC0],xmm0
    // 0x561da61  movaps [rbp+0x2C00],xmm0                      // 0x561da61..0x561da66
    v4_store(rbp + 0x2C00, xmm0);                             // 0x561da61  movaps [rbp+0x2C00],xmm0
    // 0x561da68  movaps [rbp+0x2C10],xmm1                      // 0x561da68..0x561da6d
    v4_store(rbp + 0x2C10, xmm1);                             // 0x561da68  movaps [rbp+0x2C10],xmm1
    // 0x561da6f  mov qword ptr [rbp+0x2BD0],0                // 0x561da6f..0x561da74
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD0) = 0;          // 0x561da6f  mov qword ptr [rbp+0x2BD0],0
    // 0x561da7a  mov qword ptr [rbp+0x2BD8],0xF              // 0x561da7a..0x561da7f
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8) = 0xF;        // 0x561da7a  mov qword ptr [rbp+0x2BD8],0xF
    // 0x561da85  mov byte ptr [rbp+0x2BC0],0                 // 0x561da85..0x561da8a
    st8(rbp + 0x2BC0, 0);                                     // 0x561da85  mov byte ptr [rbp+0x2BC0],0
    // 0x561da8c  movaps xmm0,[rbp+0x2EF0]                      // 0x561da8c..0x561da91
    xmm0 = v4_load(rbp + 0x2EF0);                             // 0x561da8c  movaps xmm0,[rbp+0x2EF0]
    // 0x561da93  movaps [rbp+0x2C20],xmm0                      // 0x561da93..0x561da98
    v4_store(rbp + 0x2C20, xmm0);                             // 0x561da93  movaps [rbp+0x2C20],xmm0
    // 0x561da9a  mov rax,[rbp+0x2F00]                          // 0x561da9a..0x561da9f
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F00);        // 0x561da9a  mov rax,[rbp+0x2F00]
    // 0x561daa1  mov [rbp+0x2C30],rax                          // 0x561daa1..0x561daa6
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C30) = rax;        // 0x561daa1  mov [rbp+0x2C30],rax
    // 0x561daa8  lea rax,[rbp+0x2EF8]                          // 0x561daa8..0x561daad
    rax = rbp + 0x2EF8;                                       // 0x561daa8  lea rax,[rbp+0x2EF8]
    // 0x561daaf  movdqu [rax],xmm15                            // 0x561daaf..0x561dab2
    v4_store(rax, V4());                                      // 0x561daaf  movdqu [rax],xmm15
    // 0x561dab4  lea rax,[rbp+0x2C10]                          // 0x561dab4..0x561dab9
    rax = rbp + 0x2C10;                                       // 0x561dab4  lea rax,[rbp+0x2C10]
    // 0x561dabb  movdqu [rax+0x28],xmm15                       // 0x561dabb..0x561dabe
    v4_store(rax + 0x28, V4());                               // 0x561dabb  movdqu [rax+0x28],xmm15
    // 0x561dac1  mov qword ptr [rax+0x38],0                  // 0x561dac1..0x561dac4
    *reinterpret_cast<uintptr_t*>(rax + 0x38) = 0;            // 0x561dac1  mov qword ptr [rax+0x38],0
    // 0x561dac9  movzx eax,byte ptr [rbp+0x2F20]             // 0x561dac9..0x561dace
    eax_ = ld8(rbp + 0x2F20);                                 // 0x561dac9  movzx eax,byte ptr [rbp+0x2F20]
    // 0x561dad0  movzx ecx,byte ptr [rbp+0x2F50]             // 0x561dad0..0x561dad5
    ecx_ = ld8(rbp + 0x2F50);                                 // 0x561dad0  movzx ecx,byte ptr [rbp+0x2F50]
    // 0x561dad7  mov [rbp+0x2C50],al                          // 0x561dad7..0x561dadc
    st8(rbp + 0x2C50, static_cast<uint8_t>(eax_));            // 0x561dad7  mov [rbp+0x2C50],al
    // 0x561dadd  mov byte ptr [rbp+0x2C80],0                 // 0x561dadd..0x561dae2
    st8(rbp + 0x2C80, 0);                                     // 0x561dadd  mov byte ptr [rbp+0x2C80],0
    // 0x561dae4  cmp cl,1                                    // 0x561dae4..0x561dae6
    // 0x561dae7  jne short 0x561DB2E                           ; -> loc_561db2e
    if (ecx_ != 1) goto loc_561db2e;                          // 0x561dae7  jne short 0x561DB2E
    // 0x561dae9  mov rax,[rbp+0x2F48]                          // 0x561dae9..0x561daee
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2F48);        // 0x561dae9  mov rax,[rbp+0x2F48]
    // 0x561daf0  mov qword ptr [rbp+0x2F48],0                // 0x561daf0..0x561daf5
    *reinterpret_cast<uintptr_t*>(rbp + 0x2F48) = 0;          // 0x561daf0  mov qword ptr [rbp+0x2F48],0
    // 0x561dafb  movups xmm0,[rbp+0x2F28]                    // 0x561dafb..0x561db00
    xmm0 = v4_load(rbp + 0x2F28);                             // 0x561dafb  movups xmm0,[rbp+0x2F28]
    // 0x561db02  movups xmm1,[rbp+0x2F38]                    // 0x561db02..0x561db07
    xmm1 = v4_load(rbp + 0x2F38);                             // 0x561db02  movups xmm1,[rbp+0x2F38]
    // 0x561db09  movups [rbp+0x2C58],xmm0                    // 0x561db09..0x561db0e
    v4_store(rbp + 0x2C58, xmm0);                             // 0x561db09  movups [rbp+0x2C58],xmm0
    // 0x561db10  movdqu [rbp+0x2F38],xmm15                   // 0x561db10..0x561db13
    v4_store(rbp + 0x2F38, V4());                             // 0x561db10  movdqu [rbp+0x2F38],xmm15
    // 0x561db19  movups [rbp+0x2C68],xmm1                    // 0x561db19..0x561db1e
    v4_store(rbp + 0x2C68, xmm1);                             // 0x561db19  movups [rbp+0x2C68],xmm1
    // 0x561db20  mov [rbp+0x2C78],rax                          // 0x561db20..0x561db25
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = rax;        // 0x561db20  mov [rbp+0x2C78],rax
    // 0x561db27  mov byte ptr [rbp+0x2C80],1                 // 0x561db27..0x561db2c
    st8(rbp + 0x2C80, 1);                                     // 0x561db27  mov byte ptr [rbp+0x2C80],1
loc_561db2e:                                                // 0x561db2e  loc_561db2e:
    // 0x561db2e  lea rcx,[rbp+0x3108]                          // 0x561db2e..0x561db33
    rcx = rbp + 0x3108;                                       // 0x561db2e  lea rcx,[rbp+0x3108]
    // 0x561db35  movups xmm0,[rcx-0x1B0]                      // 0x561db35..0x561db3a
    xmm0 = v4_load(rcx - 0x1B0);                              // 0x561db35  movups xmm0,[rcx-0x1B0]
    // 0x561db3c  lea rdx,[rbp+0x2C10]                          // 0x561db3c..0x561db41
    rdx = rbp + 0x2C10;                                       // 0x561db3c  lea rdx,[rbp+0x2C10]
    // 0x561db43  movups [rdx+0x78],xmm0                        // 0x561db43..0x561db46
    v4_store(rdx + 0x78, xmm0);                               // 0x561db43  movups [rdx+0x78],xmm0
    // 0x561db47  movups xmm0,[rbp+0x2F68]                    // 0x561db47..0x561db4c
    xmm0 = v4_load(rbp + 0x2F68);                             // 0x561db47  movups xmm0,[rbp+0x2F68]
    // 0x561db4e  movups xmm1,[rbp+0x2F78]                    // 0x561db4e..0x561db53
    xmm1 = v4_load(rbp + 0x2F78);                             // 0x561db4e  movups xmm1,[rbp+0x2F78]
    // 0x561db55  movups xmm2,[rbp+0x2F88]                    // 0x561db55..0x561db5a
    xmm2 = v4_load(rbp + 0x2F88);                             // 0x561db55  movups xmm2,[rbp+0x2F88]
    // 0x561db5c  movups xmm3,[rbp+0x2F98]                    // 0x561db5c..0x561db61
    xmm3 = v4_load(rbp + 0x2F98);                             // 0x561db5c  movups xmm3,[rbp+0x2F98]
    // 0x561db63  movups [rbp+0x2C98],xmm0                    // 0x561db63..0x561db68
    v4_store(rbp + 0x2C98, xmm0);                             // 0x561db63  movups [rbp+0x2C98],xmm0
    // 0x561db6a  movups [rbp+0x2CA8],xmm1                    // 0x561db6a..0x561db6f
    v4_store(rbp + 0x2CA8, xmm1);                             // 0x561db6a  movups [rbp+0x2CA8],xmm1
    // 0x561db71  movups [rbp+0x2CB8],xmm2                    // 0x561db71..0x561db76
    v4_store(rbp + 0x2CB8, xmm2);                             // 0x561db71  movups [rbp+0x2CB8],xmm2
    // 0x561db78  movups [rbp+0x2CC8],xmm3                    // 0x561db78..0x561db7d
    v4_store(rbp + 0x2CC8, xmm3);                             // 0x561db78  movups [rbp+0x2CC8],xmm3
    // 0x561db7f  movups xmm0,[rbp+0x2FA8]                    // 0x561db7f..0x561db84
    xmm0 = v4_load(rbp + 0x2FA8);                             // 0x561db7f  movups xmm0,[rbp+0x2FA8]
    // 0x561db86  movups [rbp+0x2CD8],xmm0                    // 0x561db86..0x561db89
    v4_store(rbp + 0x2CD8, xmm0);                             // 0x561db86  movups [rbp+0x2CD8],xmm0
    // 0x561db8d  movups xmm0,[rbp+0x2FB8]                    // 0x561db8d..0x561db92
    xmm0 = v4_load(rbp + 0x2FB8);                             // 0x561db8d  movups xmm0,[rbp+0x2FB8]
    // 0x561db94  movups [rbp+0x2CE8],xmm0                    // 0x561db94..0x561db97
    v4_store(rbp + 0x2CE8, xmm0);                             // 0x561db94  movups [rbp+0x2CE8],xmm0
    // 0x561db9b  movups xmm0,[rbp+0x2FC8]                    // 0x561db9b..0x561dba0
    xmm0 = v4_load(rbp + 0x2FC8);                             // 0x561db9b  movups xmm0,[rbp+0x2FC8]
    // 0x561dba2  movups [rbp+0x2CF8],xmm0                    // 0x561dba2..0x561dba7
    v4_store(rbp + 0x2CF8, xmm0);                             // 0x561dba2  movups [rbp+0x2CF8],xmm0
    // 0x561dba9  movups xmm0,[rbp+0x2FD8]                    // 0x561dba9..0x561dbae
    xmm0 = v4_load(rbp + 0x2FD8);                             // 0x561dba9  movups xmm0,[rbp+0x2FD8]
    // 0x561dbb0  movups [rbp+0x2D08],xmm0                    // 0x561dbb0..0x561dbb5
    v4_store(rbp + 0x2D08, xmm0);                             // 0x561dbb0  movups [rbp+0x2D08],xmm0
    // 0x561dbb7  mov eax,[rcx-0x110]                           // 0x561dbb7..0x561dbbb
    eax_ = ld32(rcx - 0x110);                                 // 0x561dbb7  mov eax,[rcx-0x110]
    // 0x561dbbd  mov [rdx+0x118],eax                           // 0x561dbbd..0x561dbc0
    st32(rdx + 0x118, eax_);                                  // 0x561dbbd  mov [rdx+0x118],eax
    // 0x561dbc3  movups xmm0,[rcx-0x120]                      // 0x561dbc3..0x561dbc8
    xmm0 = v4_load(rcx - 0x120);                              // 0x561dbc3  movups xmm0,[rcx-0x120]
    // 0x561dbca  movups [rdx+0x108],xmm0                       // 0x561dbca..0x561dbcd
    v4_store(rdx + 0x108, xmm0);                              // 0x561dbca  movups [rdx+0x108],xmm0
    // 0x561dbd1  movups xmm0,[rbp+0x2FFC]                    // 0x561dbd1..0x561dbd6
    xmm0 = v4_load(rbp + 0x2FFC);                             // 0x561dbd1  movups xmm0,[rbp+0x2FFC]
    // 0x561dbd8  movups xmm1,[rbp+0x300C]                    // 0x561dbd8..0x561dbdd
    xmm1 = v4_load(rbp + 0x300C);                             // 0x561dbd8  movups xmm1,[rbp+0x300C]
    // 0x561dbdf  movups [rbp+0x2D2C],xmm0                    // 0x561dbdf..0x561dbe4
    v4_store(rbp + 0x2D2C, xmm0);                             // 0x561dbdf  movups [rbp+0x2D2C],xmm0
    // 0x561dbe6  movups [rbp+0x2D3C],xmm1                    // 0x561dbe6..0x561dbeb
    v4_store(rbp + 0x2D3C, xmm1);                             // 0x561dbe6  movups [rbp+0x2D3C],xmm1
    // 0x561dbed  movups xmm0,[rbp+0x301C]                    // 0x561dbed..0x561dbf2
    xmm0 = v4_load(rbp + 0x301C);                             // 0x561dbed  movups xmm0,[rbp+0x301C]
    // 0x561dbf4  movups [rbp+0x2D4C],xmm0                    // 0x561dbf4..0x561dbf9
    v4_store(rbp + 0x2D4C, xmm0);                             // 0x561dbf4  movups [rbp+0x2D4C],xmm0
    // 0x561dbfb  movups xmm0,[rbp+0x302C]                    // 0x561dbfb..0x561dc00
    xmm0 = v4_load(rbp + 0x302C);                             // 0x561dbfb  movups xmm0,[rbp+0x302C]
    // 0x561dc02  movups [rbp+0x2D5C],xmm0                    // 0x561dc02..0x561dc07
    v4_store(rbp + 0x2D5C, xmm0);                             // 0x561dc02  movups [rbp+0x2D5C],xmm0
    // 0x561dc09  movups xmm0,[rbp+0x303C]                    // 0x561dc09..0x561dc0e
    xmm0 = v4_load(rbp + 0x303C);                             // 0x561dc09  movups xmm0,[rbp+0x303C]
    // 0x561dc10  movups [rbp+0x2D6C],xmm0                    // 0x561dc10..0x561dc15
    v4_store(rbp + 0x2D6C, xmm0);                             // 0x561dc10  movups [rbp+0x2D6C],xmm0
    // 0x561dc17  movups xmm0,[rbp+0x304C]                    // 0x561dc17..0x561dc1c
    xmm0 = v4_load(rbp + 0x304C);                             // 0x561dc17  movups xmm0,[rbp+0x304C]
    // 0x561dc1e  movups [rbp+0x2D7C],xmm0                    // 0x561dc1e..0x561dc23
    v4_store(rbp + 0x2D7C, xmm0);                             // 0x561dc1e  movups [rbp+0x2D7C],xmm0
    // 0x561dc25  movups xmm0,[rbp+0x305C]                    // 0x561dc25..0x561dc2a
    xmm0 = v4_load(rbp + 0x305C);                             // 0x561dc25  movups xmm0,[rbp+0x305C]
    // 0x561dc2c  movups [rbp+0x2D8C],xmm0                    // 0x561dc2c..0x561dc31
    v4_store(rbp + 0x2D8C, xmm0);                             // 0x561dc2c  movups [rbp+0x2D8C],xmm0
    // 0x561dc33  movups xmm0,[rbp+0x306C]                    // 0x561dc33..0x561dc38
    xmm0 = v4_load(rbp + 0x306C);                             // 0x561dc33  movups xmm0,[rbp+0x306C]
    // 0x561dc3a  movups [rbp+0x2D9C],xmm0                    // 0x561dc3a..0x561dc3f
    v4_store(rbp + 0x2D9C, xmm0);                             // 0x561dc3a  movups [rbp+0x2D9C],xmm0
    // 0x561dc41  movups xmm0,[rcx-0x8C]                      // 0x561dc41..0x561dc44
    xmm0 = v4_load(rcx - 0x8C);                               // 0x561dc41  movups xmm0,[rcx-0x8C]
    // 0x561dc48  movups [rdx+0x19C],xmm0                     // 0x561dc48..0x561dc4b
    v4_store(rdx + 0x19C, xmm0);                              // 0x561dc48  movups [rdx+0x19C],xmm0
    // 0x561dc4f  mov byte ptr [rbp+0x2E34],0                 // 0x561dc4f..0x561dc54
    st8(rbp + 0x2E34, 0);                                     // 0x561dc4f  mov byte ptr [rbp+0x2E34],0
    // 0x561dc56  cmp byte ptr [rbp+0x3104],1                 // 0x561dc56..0x561dc5b
    // 0x561dc5d  jne 0x561DCEC                                 ; -> loc_561dcec
    if (ld8(rbp + 0x3104) != 1) goto loc_561dcec;             // 0x561dc5d  jne 0x561DCEC
    // 0x561dc63  lea rax,[rbp+0x3108]                          // 0x561dc63..0x561dc68
    rax = rbp + 0x3108;                                       // 0x561dc63  lea rax,[rbp+0x3108]
    // 0x561dc6a  movups xmm0,[rax-0x7C]                      // 0x561dc6a..0x561dc6f
    xmm0 = v4_load(rax - 0x7C);                               // 0x561dc6a  movups xmm0,[rax-0x7C]
    // 0x561dc6e  movups xmm1,[rax-0x6C]                      // 0x561dc6e..0x561dc73
    xmm1 = v4_load(rax - 0x6C);                               // 0x561dc6e  movups xmm1,[rax-0x6C]
    // 0x561dc72  movups [rdx+0x1BC],xmm1                     // 0x561dc72..0x561dc75
    v4_store(rdx + 0x1BC, xmm1);                              // 0x561dc72  movups [rdx+0x1BC],xmm1
    // 0x561dc79  movups [rdx+0x1AC],xmm0                     // 0x561dc79..0x561dc7c
    v4_store(rdx + 0x1AC, xmm0);                              // 0x561dc79  movups [rdx+0x1AC],xmm0
    // 0x561dc80  mov byte ptr [rbp+0x2DF0],0                 // 0x561dc80..0x561dc85
    st8(rbp + 0x2DF0, 0);                                     // 0x561dc80  mov byte ptr [rbp+0x2DF0],0
    // 0x561dc87  cmp byte ptr [rbp+0x30C0],1                 // 0x561dc87..0x561dc8c
    // 0x561dc8e  jne short 0x561DCB2                           ; -> loc_561dcb2
    if (ld8(rbp + 0x30C0) != 1) goto loc_561dcb2;             // 0x561dc8e  jne short 0x561DCB2
    // 0x561dc90  movzx eax,byte ptr [rbp+0x30AC]             // 0x561dc90..0x561dc95
    eax_ = ld8(rbp + 0x30AC);                                 // 0x561dc90  movzx eax,byte ptr [rbp+0x30AC]
    // 0x561dc97  mov [rbp+0x2DDC],al                         // 0x561dc97..0x561dc9b
    st8(rbp + 0x2DDC, static_cast<uint8_t>(eax_));            // 0x561dc97  mov [rbp+0x2DDC],al
    // 0x561dc9d  movaps xmm0,[rbp+0x30B0]                    // 0x561dc9d..0x561dca2
    xmm0 = v4_load(rbp + 0x30B0);                             // 0x561dc9d  movaps xmm0,[rbp+0x30B0]
    // 0x561dca4  movaps [rbp+0x2DE0],xmm0                    // 0x561dca4..0x561dca9
    v4_store(rbp + 0x2DE0, xmm0);                             // 0x561dca4  movaps [rbp+0x2DE0],xmm0
    // 0x561dcab  mov byte ptr [rbp+0x2DF0],1                 // 0x561dcab..0x561dcb0
    st8(rbp + 0x2DF0, 1);                                     // 0x561dcab  mov byte ptr [rbp+0x2DF0],1
loc_561dcb2:                                                // 0x561dcb2  loc_561dcb2:
    // 0x561dcb2  lea rax,[rbp+0x3108]                          // 0x561dcb2..0x561dcb7
    rax = rbp + 0x3108;                                       // 0x561dcb2  lea rax,[rbp+0x3108]
    // 0x561dcb9  movups xmm0,[rax-0x44]                      // 0x561dcb9..0x561dcbe
    xmm0 = v4_load(rax - 0x44);                               // 0x561dcb9  movups xmm0,[rax-0x44]
    // 0x561dcbd  movups xmm1,[rax-0x34]                      // 0x561dcbd..0x561dcc2
    xmm1 = v4_load(rax - 0x34);                               // 0x561dcbd  movups xmm1,[rax-0x34]
    // 0x561dcc1  movups xmm2,[rax-0x24]                      // 0x561dcc1..0x561dcc6
    xmm2 = v4_load(rax - 0x24);                               // 0x561dcc1  movups xmm2,[rax-0x24]
    // 0x561dcc5  movups xmm3,[rax-0x16]                      // 0x561dcc5..0x561dcca
    xmm3 = v4_load(rax - 0x16);                               // 0x561dcc5  movups xmm3,[rax-0x16]
    // 0x561dcc9  movups [rdx+0x212],xmm3                     // 0x561dcc9..0x561dccc
    v4_store(rdx + 0x212, xmm3);                              // 0x561dcc9  movups [rdx+0x212],xmm3
    // 0x561dcd0  movups [rdx+0x204],xmm2                     // 0x561dcd0..0x561dcd3
    v4_store(rdx + 0x204, xmm2);                              // 0x561dcd0  movups [rdx+0x204],xmm2
    // 0x561dcd7  movups [rdx+0x1F4],xmm1                     // 0x561dcd7..0x561dcda
    v4_store(rdx + 0x1F4, xmm1);                              // 0x561dcd7  movups [rdx+0x1F4],xmm1
    // 0x561dcde  movups [rdx+0x1E4],xmm0                     // 0x561dcde..0x561dce1
    v4_store(rdx + 0x1E4, xmm0);                              // 0x561dcde  movups [rdx+0x1E4],xmm0
    // 0x561dce5  mov byte ptr [rbp+0x2E34],1                 // 0x561dce5..0x561dcea
    st8(rbp + 0x2E34, 1);                                     // 0x561dce5  mov byte ptr [rbp+0x2E34],1
loc_561dcec:                                                // 0x561dcec  loc_561dcec:
    // 0x561dcec  mov qword ptr [rbp+0x2E60],0                // 0x561dcec..0x561dcf1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E60) = 0;          // 0x561dcec  mov qword ptr [rbp+0x2E60],0
    // 0x561dcf7  lea rax,[rbp+0x3110]                          // 0x561dcf7..0x561dcfc
    rax = rbp + 0x3110;                                       // 0x561dcf7  lea rax,[rbp+0x3110]
    // 0x561dcfe  movupd xmm0,[rax]                           // 0x561dcfe..0x561dd01
    xmm0 = v4_load(rax);                                      // 0x561dcfe  movupd xmm0,[rax]
    // 0x561dd02  movups xmm1,[rax+0x10]                      // 0x561dd02..0x561dd05
    xmm1 = v4_load(rax + 0x10);                               // 0x561dd02  movups xmm1,[rax+0x10]
    // 0x561dd06  movups [rdx+0x240],xmm1                     // 0x561dd06..0x561dd09
    v4_store(rdx + 0x240, xmm1);                              // 0x561dd06  movups [rdx+0x240],xmm1
    // 0x561dd0d  movupd [rdx+0x230],xmm0                     // 0x561dd0d..0x561dd10
    v4_store(rdx + 0x230, xmm0);                              // 0x561dd0d  movupd [rdx+0x230],xmm0
    // 0x561dd15  mov qword ptr [rbp+0x3120],0                // 0x561dd15..0x561dd1a
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;          // 0x561dd15  mov qword ptr [rbp+0x3120],0
    // 0x561dd20  mov qword ptr [rbp+0x3128],0xF              // 0x561dd20..0x561dd25
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;        // 0x561dd20  mov qword ptr [rbp+0x3128],0xF
    // 0x561dd2b  mov byte ptr [rbp+0x3110],0                 // 0x561dd2b..0x561dd30
    st8(rbp + 0x3110, 0);                                     // 0x561dd2b  mov byte ptr [rbp+0x3110],0
    // 0x561dd32  mov rax,[rbp+0x3108]                          // 0x561dd32..0x561dd37
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3108);        // 0x561dd32  mov rax,[rbp+0x3108]
    // 0x561dd39  mov [rbp+0x2E38],rax                          // 0x561dd39..0x561dd3e
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E38) = rax;        // 0x561dd39  mov [rbp+0x2E38],rax
    // 0x561dd40  lea rax,[0xF25BA60]                           ; [data_f25ba60]
    rax = imageBase() + 0xF25BA60;                            // 0x561dd40  lea rax,[0xF25BA60]
    // 0x561dd47  mov [rbp+0x2E68],rax                          // 0x561dd47..0x561dd4c
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E68) = rax;        // 0x561dd47  mov [rbp+0x2E68],rax
    // 0x561dd4e  lea rax,[rbp+0x2E68]                          // 0x561dd4e..0x561dd53
    rax = rbp + 0x2E68;                                       // 0x561dd4e  lea rax,[rbp+0x2E68]
    // 0x561dd55  mov [rbp+0x2EA0],rax                          // 0x561dd55..0x561dd5a
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = rax;        // 0x561dd55  mov [rbp+0x2EA0],rax
    // 0x561dd5c  lea rcx,[rbp+0x31C0]                          // 0x561dd5c..0x561dd61
    rcx = rbp + 0x31C0;                                       // 0x561dd5c  lea rcx,[rbp+0x31C0]
    // 0x561dd63  lea rdx,[rbp+0x2EC0]                          // 0x561dd63..0x561dd68
    rdx = rbp + 0x2EC0;                                       // 0x561dd63  lea rdx,[rbp+0x2EC0]
    // 0x561dd6a  call 0x76A8A0                                 ; -> sub_76a8a0
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561dd6a  call 0x76A8A0
    // 0x561dd6f  nop
    // 0x561dd70  mov rax,[rbp+0x31C0]                          // 0x561dd70..0x561dd75
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31C0);        // 0x561dd70  mov rax,[rbp+0x31C0]
    // 0x561dd77  mov rdx,[rbp+0x31C8]                          // 0x561dd77..0x561dd7c
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);        // 0x561dd77  mov rdx,[rbp+0x31C8]
    // 0x561dd7e  mov rcx,[rbp+0x31E0]                          // 0x561dd7e..0x561dd83
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);        // 0x561dd7e  mov rcx,[rbp+0x31E0]
    // 0x561dd85  mov qword ptr [rbp+0x31E0],0xF              // 0x561dd85..0x561dd8a
    *reinterpret_cast<uintptr_t*>(rbp + 0x31E0) = 0xF;        // 0x561dd85  mov qword ptr [rbp+0x31E0],0xF
    // 0x561dd90  mov byte ptr [rbp+0x31C8],0                 // 0x561dd90..0x561dd95
    st8(rbp + 0x31C8, 0);                                     // 0x561dd90  mov byte ptr [rbp+0x31C8],0
    // 0x561dd97  mov qword ptr [rbp+0x31A8],0                // 0x561dd97..0x561dd9c
    *reinterpret_cast<uintptr_t*>(rbp + 0x31A8) = 0;          // 0x561dd97  mov qword ptr [rbp+0x31A8],0
    // 0x561dda2  mov [rbp+0x3188],rdx                          // 0x561dda2..0x561dda7
    *reinterpret_cast<uintptr_t*>(rbp + 0x3188) = rdx;        // 0x561dda2  mov [rbp+0x3188],rdx
    // 0x561dda9  mov [rbp+0x3180],rax                          // 0x561dda9..0x561ddae
    *reinterpret_cast<uintptr_t*>(rbp + 0x3180) = rax;        // 0x561dda9  mov [rbp+0x3180],rax
    // 0x561ddb0  mov qword ptr [rbp+0x3198],0                // 0x561ddb0..0x561ddb5
    *reinterpret_cast<uintptr_t*>(rbp + 0x3198) = 0;          // 0x561ddb0  mov qword ptr [rbp+0x3198],0
    // 0x561ddbb  mov qword ptr [rbp+0x31A0],0xF              // 0x561ddbb..0x561ddc0
    *reinterpret_cast<uintptr_t*>(rbp + 0x31A0) = 0xF;        // 0x561ddbb  mov qword ptr [rbp+0x31A0],0xF
    // 0x561ddc6  mov byte ptr [rbp+0x3188],0                 // 0x561ddc6..0x561ddcb
    st8(rbp + 0x3188, 0);                                     // 0x561ddc6  mov byte ptr [rbp+0x3188],0
    // 0x561ddcd  mov r8,[rbp+0x2610]                           // 0x561ddcd..0x561ddd2
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2610);         // 0x561ddcd  mov r8,[rbp+0x2610]
    // 0x561ddd4  lea r9,[rbp+0x24E8]                           // 0x561ddd4..0x561ddd9
    r9 = rbp + 0x24E8;                                        // 0x561ddd4  lea r9,[rbp+0x24E8]
    // 0x561dddb  mov [r9-0x58],r8                            // 0x561dddb..0x561ddde
    *reinterpret_cast<uintptr_t*>(r9 - 0x58) = r8;            // 0x561dddb  mov [r9-0x58],r8
    // 0x561dddf  movaps xmm0,[rbp+0x25F0]                    // 0x561dddf..0x561dde4
    xmm0 = v4_load(rbp + 0x25F0);                             // 0x561dddf  movaps xmm0,[rbp+0x25F0]
    // 0x561dde6  movaps xmm1,[rbp+0x2600]                    // 0x561dde6..0x561ddeb
    xmm1 = v4_load(rbp + 0x2600);                             // 0x561dde6  movaps xmm1,[rbp+0x2600]
    // 0x561dded  movups [r9-0x68],xmm1                       // 0x561dded..0x561ddf2
    v4_store(r9 - 0x68, xmm1);                                // 0x561dded  movups [r9-0x68],xmm1
    // 0x561ddf2  movups [r9-0x78],xmm0                       // 0x561ddf2..0x561ddf5
    v4_store(r9 - 0x78, xmm0);                                // 0x561ddf2  movups [r9-0x78],xmm0
    // 0x561ddf7  mov byte ptr [rbp+0x2498],1                 // 0x561ddf7..0x561ddfc
    st8(rbp + 0x2498, 1);                                     // 0x561ddf7  mov byte ptr [rbp+0x2498],1
    // 0x561ddfe  movups xmm0,[rbp+0x2290]                    // 0x561ddfe..0x561de03
    xmm0 = v4_load(rbp + 0x2290);                             // 0x561ddfe  movups xmm0,[rbp+0x2290]
    // 0x561de05  movups xmm1,[rbp+0x22A0]                    // 0x561de05..0x561de0a
    xmm1 = v4_load(rbp + 0x22A0);                             // 0x561de05  movups xmm1,[rbp+0x22A0]
    // 0x561de0c  movups xmm2,[rbp+0x22B0]                    // 0x561de0c..0x561de11
    xmm2 = v4_load(rbp + 0x22B0);                             // 0x561de0c  movups xmm2,[rbp+0x22B0]
    // 0x561de13  movups [r9-0x28],xmm2                       // 0x561de13..0x561de16
    v4_store(r9 - 0x28, xmm2);                                // 0x561de13  movups [r9-0x28],xmm2
    // 0x561de18  movups [r9-0x38],xmm1                       // 0x561de18..0x561de1b
    v4_store(r9 - 0x38, xmm1);                                // 0x561de18  movups [r9-0x38],xmm1
    // 0x561de1d  movups [r9-0x48],xmm0                       // 0x561de1d..0x561de20
    v4_store(r9 - 0x48, xmm0);                                // 0x561de1d  movups [r9-0x48],xmm0
    // 0x561de22  movaps xmm0,[rbp+0x20D0]                    // 0x561de22..0x561de27
    xmm0 = v4_load(rbp + 0x20D0);                             // 0x561de22  movaps xmm0,[rbp+0x20D0]
    // 0x561de29  movaps xmm1,[rbp+0x20E0]                    // 0x561de29..0x561de2e
    xmm1 = v4_load(rbp + 0x20E0);                             // 0x561de29  movaps xmm1,[rbp+0x20E0]
    // 0x561de30  movaps xmm2,[rbp+0x20F0]                    // 0x561de30..0x561de35
    xmm2 = v4_load(rbp + 0x20F0);                             // 0x561de30  movaps xmm2,[rbp+0x20F0]
    // 0x561de37  movups [r9+8],xmm2                          // 0x561de37..0x561de3a
    v4_store(r9 + 8, xmm2);                                   // 0x561de37  movups [r9+8],xmm2
    // 0x561de3c  movups [r9-8],xmm1                          // 0x561de3c..0x561de3f
    v4_store(r9 - 8, xmm1);                                   // 0x561de3c  movups [r9-8],xmm1
    // 0x561de41  movups [r9-0x18],xmm0                       // 0x561de41..0x561de44
    v4_store(r9 - 0x18, xmm0);                                // 0x561de41  movups [r9-0x18],xmm0
    // 0x561de46  movups xmm0,[rbp+0x2080]                    // 0x561de46..0x561de4b
    xmm0 = v4_load(rbp + 0x2080);                             // 0x561de46  movups xmm0,[rbp+0x2080]
    // 0x561de4d  movups xmm1,[rbp+0x2090]                    // 0x561de4d..0x561de52
    xmm1 = v4_load(rbp + 0x2090);                             // 0x561de4d  movups xmm1,[rbp+0x2090]
    // 0x561de54  movups xmm2,[rbp+0x20A0]                    // 0x561de54..0x561de59
    xmm2 = v4_load(rbp + 0x20A0);                             // 0x561de54  movups xmm2,[rbp+0x20A0]
    // 0x561de5b  movups [r9+0x38],xmm2                       // 0x561de5b..0x561de5e
    v4_store(r9 + 0x38, xmm2);                                // 0x561de5b  movups [r9+0x38],xmm2
    // 0x561de60  movups [r9+0x28],xmm1                       // 0x561de60..0x561de63
    v4_store(r9 + 0x28, xmm1);                                // 0x561de60  movups [r9+0x28],xmm1
    // 0x561de65  movups [r9+0x18],xmm0                       // 0x561de65..0x561de68
    v4_store(r9 + 0x18, xmm0);                                // 0x561de65  movups [r9+0x18],xmm0
    // 0x561de6a  lea r10,[rbp+0x1F28]                          // 0x561de6a..0x561de6f
    r10 = rbp + 0x1F28;                                       // 0x561de6a  lea r10,[rbp+0x1F28]
    // 0x561de71  mov r8,[r10+0x10]                             // 0x561de71..0x561de74
    r8 = *reinterpret_cast<uintptr_t*>(r10 + 0x10);           // 0x561de71  mov r8,[r10+0x10]
    // 0x561de75  mov [r9+0x58],r8                            // 0x561de75..0x561de78
    *reinterpret_cast<uintptr_t*>(r9 + 0x58) = r8;            // 0x561de75  mov [r9+0x58],r8
    // 0x561de79  movups xmm0,[r10]                           // 0x561de79..0x561de7c
    xmm0 = v4_load(r10);                                      // 0x561de79  movups xmm0,[r10]
    // 0x561de7d  movups [r9+0x48],xmm0                       // 0x561de7d..0x561de80
    v4_store(r9 + 0x48, xmm0);                                // 0x561de7d  movups [r9+0x48],xmm0
    // 0x561de82  mov r8,[rbp+0x1F20]                         // 0x561de82..0x561de87
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x1F20);         // 0x561de82  mov r8,[rbp+0x1F20]
    // 0x561de89  mov [r9+0x70],r8                            // 0x561de89..0x561de8c
    *reinterpret_cast<uintptr_t*>(r9 + 0x70) = r8;            // 0x561de89  mov [r9+0x70],r8
    // 0x561de8d  movups xmm0,[rbp+0x1F10]                    // 0x561de8d..0x561de92
    xmm0 = v4_load(rbp + 0x1F10);                             // 0x561de8d  movups xmm0,[rbp+0x1F10]
    // 0x561de94  movups [r9+0x60],xmm0                       // 0x561de94..0x561de97
    v4_store(r9 + 0x60, xmm0);                                // 0x561de94  movups [r9+0x60],xmm0
    // 0x561de99  movups xmm0,[rbp+0x2770]                    // 0x561de99..0x561de9e
    xmm0 = v4_load(rbp + 0x2770);                             // 0x561de99  movups xmm0,[rbp+0x2770]
    // 0x561dea0  movups [r9+0x78],xmm0                       // 0x561dea0..0x561dea3
    v4_store(r9 + 0x78, xmm0);                                // 0x561dea0  movups [r9+0x78],xmm0
    // 0x561dea5  mov r8,[rbp+0x2630]                         // 0x561dea5..0x561deaa
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x2630);         // 0x561dea5  mov r8,[rbp+0x2630]
    // 0x561deac  mov [r9+0x98],r8                            // 0x561deac..0x561deaf
    *reinterpret_cast<uintptr_t*>(r9 + 0x98) = r8;            // 0x561deac  mov [r9+0x98],r8
    // 0x561deb3  movups xmm0,[rbp+0x2620]                    // 0x561deb3..0x561deb8
    xmm0 = v4_load(rbp + 0x2620);                             // 0x561deb3  movups xmm0,[rbp+0x2620]
    // 0x561deba  movups [r9+0x88],xmm0                       // 0x561deba..0x561debd
    v4_store(r9 + 0x88, xmm0);                                // 0x561deba  movups [r9+0x88],xmm0
    // 0x561dec2  mov qword ptr [rbp+0x2468],0                // 0x561dec2..0x561dec7
    *reinterpret_cast<uintptr_t*>(rbp + 0x2468) = 0;          // 0x561dec2  mov qword ptr [rbp+0x2468],0
    // 0x561decd  mov [rbp+0x2448],rdx                        // 0x561decd..0x561ded2
    *reinterpret_cast<uintptr_t*>(rbp + 0x2448) = rdx;        // 0x561decd  mov [rbp+0x2448],rdx
    // 0x561ded4  movups xmm0,[rbp+0x31D0]                    // 0x561ded4..0x561ded9
    xmm0 = v4_load(rbp + 0x31D0);                             // 0x561ded4  movups xmm0,[rbp+0x31D0]
    // 0x561dedb  mov rdx,[rbp+0x31D0]                        // 0x561dedb..0x561dee0
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x31D0);        // 0x561dedb  mov rdx,[rbp+0x31D0]
    // 0x561dee2  mov qword ptr [rbp+0x31D8],0                // 0x561dee2..0x561dee7
    *reinterpret_cast<uintptr_t*>(rbp + 0x31D8) = 0;          // 0x561dee2  mov qword ptr [rbp+0x31D8],0
    // 0x561deed  mov [rbp+0x3190],rdx                        // 0x561deed..0x561def2
    *reinterpret_cast<uintptr_t*>(rbp + 0x3190) = rdx;        // 0x561deed  mov [rbp+0x3190],rdx
    // 0x561def4  movups [rbp+0x2450],xmm0                    // 0x561def4..0x561def9
    v4_store(rbp + 0x2450, xmm0);                             // 0x561def4  movups [rbp+0x2450],xmm0
    // 0x561defb  mov [rbp+0x2460],rcx                        // 0x561defb..0x561defc
    *reinterpret_cast<uintptr_t*>(rbp + 0x2460) = rcx;        // 0x561defb  mov [rbp+0x2460],rcx
    // 0x561df02  mov [rbp+0x2440],rax                        // 0x561df02..0x561df07
    *reinterpret_cast<uintptr_t*>(rbp + 0x2440) = rax;        // 0x561df02  mov [rbp+0x2440],rax
    // 0x561df09  movaps xmm0,[rbp+0x2C00]                    // 0x561df09..0x561df0e
    xmm0 = v4_load(rbp + 0x2C00);                             // 0x561df09  movaps xmm0,[rbp+0x2C00]
    // 0x561df10  movaps xmm1,[rbp+0x2C10]                    // 0x561df10..0x561df15
    xmm1 = v4_load(rbp + 0x2C10);                             // 0x561df10  movaps xmm1,[rbp+0x2C10]
    // 0x561df17  movaps [rbp+0x27A0],xmm0                    // 0x561df17..0x561df1c
    v4_store(rbp + 0x27A0, xmm0);                             // 0x561df17  movaps [rbp+0x27A0],xmm0
    // 0x561df1e  movaps [rbp+0x27B0],xmm1                    // 0x561df1e..0x561df23
    v4_store(rbp + 0x27B0, xmm1);                             // 0x561df1e  movaps [rbp+0x27B0],xmm1
    // 0x561df25  mov qword ptr [rbp+0x2C10],0                // 0x561df25..0x561df2a
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;          // 0x561df25  mov qword ptr [rbp+0x2C10],0
    // 0x561df30  mov qword ptr [rbp+0x2C18],0xF              // 0x561df30..0x561df35
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;        // 0x561df30  mov qword ptr [rbp+0x2C18],0xF
    // 0x561df3b  mov byte ptr [rbp+0x2C00],0                 // 0x561df3b..0x561df40
    st8(rbp + 0x2C00, 0);                                     // 0x561df3b  mov byte ptr [rbp+0x2C00],0
    // 0x561df42  movaps xmm0,[rbp+0x2C20]                    // 0x561df42..0x561df47
    xmm0 = v4_load(rbp + 0x2C20);                             // 0x561df42  movaps xmm0,[rbp+0x2C20]
    // 0x561df49  movaps [rbp+0x27C0],xmm0                    // 0x561df49..0x561df4e
    v4_store(rbp + 0x27C0, xmm0);                             // 0x561df49  movaps [rbp+0x27C0],xmm0
    // 0x561df50  mov rax,[rbp+0x2C30]                        // 0x561df50..0x561df55
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C30);        // 0x561df50  mov rax,[rbp+0x2C30]
    // 0x561df57  mov [rbp+0x27D0],rax                        // 0x561df57..0x561df5c
    *reinterpret_cast<uintptr_t*>(rbp + 0x27D0) = rax;        // 0x561df57  mov [rbp+0x27D0],rax
    // 0x561df5e  lea rax,[rbp+0x2C28]                        // 0x561df5e..0x561df63
    rax = rbp + 0x2C28;                                       // 0x561df5e  lea rax,[rbp+0x2C28]
    // 0x561df65  movdqu [rax],xmm15                          // 0x561df65..0x561df68
    v4_store(rax, V4());                                      // 0x561df65  movdqu [rax],xmm15
    // 0x561df6a  lea rax,[rbp+0x2888]                        // 0x561df6a..0x561df6f
    rax = rbp + 0x2888;                                       // 0x561df6a  lea rax,[rbp+0x2888]
    // 0x561df71  movdqu [rax-0xB0],xmm15                     // 0x561df71..0x561df74
    v4_store(rax - 0xB0, V4());                               // 0x561df71  movdqu [rax-0xB0],xmm15
    // 0x561df7a  mov qword ptr [rax-0xA0],0                  // 0x561df7a..0x561df7f
    *reinterpret_cast<uintptr_t*>(rax - 0xA0) = 0;            // 0x561df7a  mov qword ptr [rax-0xA0],0
    // 0x561df85  movzx eax,byte ptr [rbp+0x2C50]             // 0x561df85..0x561df8a
    eax_ = ld8(rbp + 0x2C50);                                 // 0x561df85  movzx eax,byte ptr [rbp+0x2C50]
    // 0x561df8c  movzx ecx,byte ptr [rbp+0x2C80]             // 0x561df8c..0x561df91
    ecx_ = ld8(rbp + 0x2C80);                                 // 0x561df8c  movzx ecx,byte ptr [rbp+0x2C80]
    // 0x561df93  mov [rbp+0x27F0],al                         // 0x561df93..0x561df98
    st8(rbp + 0x27F0, static_cast<uint8_t>(eax_));            // 0x561df93  mov [rbp+0x27F0],al
    // 0x561df99  mov byte ptr [rbp+0x2820],0                 // 0x561df99..0x561df9e
    st8(rbp + 0x2820, 0);                                     // 0x561df99  mov byte ptr [rbp+0x2820],0
    // 0x561dfa0  cmp cl,1                                    // 0x561dfa0..0x561dfa2
    // 0x561dfa3  jne short 0x561DFEA                           ; -> loc_561dfea
    if (ecx_ != 1) goto loc_561dfea;                          // 0x561dfa3  jne short 0x561DFEA
    // 0x561dfa5  mov rax,[rbp+0x2C78]                        // 0x561dfa5..0x561dfaa
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C78);        // 0x561dfa5  mov rax,[rbp+0x2C78]
    // 0x561dfac  mov qword ptr [rbp+0x2C78],0                // 0x561dfac..0x561dfb1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C78) = 0;          // 0x561dfac  mov qword ptr [rbp+0x2C78],0
    // 0x561dfb7  movups xmm0,[rbp+0x2C58]                    // 0x561dfb7..0x561dfbc
    xmm0 = v4_load(rbp + 0x2C58);                             // 0x561dfb7  movups xmm0,[rbp+0x2C58]
    // 0x561dfbe  movups xmm1,[rbp+0x2C68]                    // 0x561dfbe..0x561dfc3
    xmm1 = v4_load(rbp + 0x2C68);                             // 0x561dfbe  movups xmm1,[rbp+0x2C68]
    // 0x561dfc5  movups [rbp+0x27F8],xmm0                    // 0x561dfc5..0x561dfca
    v4_store(rbp + 0x27F8, xmm0);                             // 0x561dfc5  movups [rbp+0x27F8],xmm0
    // 0x561dfcc  movdqu [rbp+0x2C68],xmm15                   // 0x561dfcc..0x561dfcf
    v4_store(rbp + 0x2C68, V4());                             // 0x561dfcc  movdqu [rbp+0x2C68],xmm15
    // 0x561dfd5  movups [rbp+0x2808],xmm1                    // 0x561dfd5..0x561dfda
    v4_store(rbp + 0x2808, xmm1);                             // 0x561dfd5  movups [rbp+0x2808],xmm1
    // 0x561dfdc  mov [rbp+0x2818],rax                        // 0x561dfdc..0x561dfe1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2818) = rax;        // 0x561dfdc  mov [rbp+0x2818],rax
    // 0x561dfe3  mov byte ptr [rbp+0x2820],1                 // 0x561dfe3..0x561dfe8
    st8(rbp + 0x2820, 1);                                     // 0x561dfe3  mov byte ptr [rbp+0x2820],1
loc_561dfea:                                                // 0x561dfea  loc_561dfea:
    // 0x561dfea  lea rdx,[rbp+0x2C10]                        // 0x561dfea..0x561dfff
    rdx = rbp + 0x2C10;                                       // 0x561dfea  lea rdx,[rbp+0x2C10]
    // 0x561dff1  movups xmm0,[rdx+0x78]                      // 0x561dff1..0x561dff6
    xmm0 = v4_load(rdx + 0x78);                               // 0x561dff1  movups xmm0,[rdx+0x78]
    // 0x561dff5  lea rcx,[rbp+0x2888]                        // 0x561dff5..0x561dffa
    rcx = rbp + 0x2888;                                       // 0x561dff5  lea rcx,[rbp+0x2888]
    // 0x561dffc  movups [rcx-0x60],xmm0                      // 0x561dffc..0x561dfff
    v4_store(rcx - 0x60, xmm0);                               // 0x561dffc  movups [rcx-0x60],xmm0
    // 0x561e000  movups xmm0,[rbp+0x2C98]                    // 0x561e000..0x561e005
    xmm0 = v4_load(rbp + 0x2C98);                             // 0x561e000  movups xmm0,[rbp+0x2C98]
    // 0x561e007  movups xmm1,[rbp+0x2CA8]                    // 0x561e007..0x561e00c
    xmm1 = v4_load(rbp + 0x2CA8);                             // 0x561e007  movups xmm1,[rbp+0x2CA8]
    // 0x561e00e  movups xmm2,[rbp+0x2CB8]                    // 0x561e00e..0x561e013
    xmm2 = v4_load(rbp + 0x2CB8);                             // 0x561e00e  movups xmm2,[rbp+0x2CB8]
    // 0x561e015  movups xmm3,[rbp+0x2CC8]                    // 0x561e015..0x561e01a
    xmm3 = v4_load(rbp + 0x2CC8);                             // 0x561e015  movups xmm3,[rbp+0x2CC8]
    // 0x561e01c  movups [rbp+0x2838],xmm0                    // 0x561e01c..0x561e021
    v4_store(rbp + 0x2838, xmm0);                             // 0x561e01c  movups [rbp+0x2838],xmm0
    // 0x561e023  movups [rbp+0x2848],xmm1                    // 0x561e023..0x561e028
    v4_store(rbp + 0x2848, xmm1);                             // 0x561e023  movups [rbp+0x2848],xmm1
    // 0x561e02a  movups [rbp+0x2858],xmm2                    // 0x561e02a..0x561e02f
    v4_store(rbp + 0x2858, xmm2);                             // 0x561e02a  movups [rbp+0x2858],xmm2
    // 0x561e031  movups [rbp+0x2868],xmm3                    // 0x561e031..0x561e036
    v4_store(rbp + 0x2868, xmm3);                             // 0x561e031  movups [rbp+0x2868],xmm3
    // 0x561e038  movups xmm0,[rbp+0x2CD8]                    // 0x561e038..0x561e03d
    xmm0 = v4_load(rbp + 0x2CD8);                             // 0x561e038  movups xmm0,[rbp+0x2CD8]
    // 0x561e03f  movups [rbp+0x2878],xmm0                    // 0x561e03f..0x561e042
    v4_store(rbp + 0x2878, xmm0);                             // 0x561e03f  movups [rbp+0x2878],xmm0
    // 0x561e046  movups xmm0,[rbp+0x2CE8]                    // 0x561e046..0x561e04b
    xmm0 = v4_load(rbp + 0x2CE8);                             // 0x561e046  movups xmm0,[rbp+0x2CE8]
    // 0x561e04d  movups [rbp+0x2888],xmm0                    // 0x561e04d..0x561e050
    v4_store(rbp + 0x2888, xmm0);                             // 0x561e04d  movups [rbp+0x2888],xmm0
    // 0x561e054  movups xmm0,[rbp+0x2CF8]                    // 0x561e054..0x561e059
    xmm0 = v4_load(rbp + 0x2CF8);                             // 0x561e054  movups xmm0,[rbp+0x2CF8]
    // 0x561e05b  movups [rbp+0x2898],xmm0                    // 0x561e05b..0x561e05e
    v4_store(rbp + 0x2898, xmm0);                             // 0x561e05b  movups [rbp+0x2898],xmm0
    // 0x561e062  movups xmm0,[rbp+0x2D08]                    // 0x561e062..0x561e067
    xmm0 = v4_load(rbp + 0x2D08);                             // 0x561e062  movups xmm0,[rbp+0x2D08]
    // 0x561e069  movups [rbp+0x28A8],xmm0                    // 0x561e069..0x561e06c
    v4_store(rbp + 0x28A8, xmm0);                             // 0x561e069  movups [rbp+0x28A8],xmm0
    // 0x561e070  mov eax,[rdx+0x118]                         // 0x561e070..0x561e074
    eax_ = ld32(rdx + 0x118);                                 // 0x561e070  mov eax,[rdx+0x118]
    // 0x561e076  mov [rcx+0x40],eax                          // 0x561e076..0x561e079
    st32(rcx + 0x40, eax_);                                   // 0x561e076  mov [rcx+0x40],eax
    // 0x561e079  movups xmm0,[rdx+0x108]                     // 0x561e079..0x561e07e
    xmm0 = v4_load(rdx + 0x108);                              // 0x561e079  movups xmm0,[rdx+0x108]
    // 0x561e080  movups [rcx+0x30],xmm0                      // 0x561e080..0x561e083
    v4_store(rcx + 0x30, xmm0);                               // 0x561e080  movups [rcx+0x30],xmm0
    // 0x561e084  movups xmm0,[rbp+0x2D2C]                    // 0x561e084..0x561e089
    xmm0 = v4_load(rbp + 0x2D2C);                             // 0x561e084  movups xmm0,[rbp+0x2D2C]
    // 0x561e08b  movups xmm1,[rbp+0x2D3C]                    // 0x561e08b..0x561e090
    xmm1 = v4_load(rbp + 0x2D3C);                             // 0x561e08b  movups xmm1,[rbp+0x2D3C]
    // 0x561e092  movups [rbp+0x28CC],xmm0                    // 0x561e092..0x561e097
    v4_store(rbp + 0x28CC, xmm0);                             // 0x561e092  movups [rbp+0x28CC],xmm0
    // 0x561e099  movups [rbp+0x28DC],xmm1                    // 0x561e099..0x561e09e
    v4_store(rbp + 0x28DC, xmm1);                             // 0x561e099  movups [rbp+0x28DC],xmm1
    // 0x561e0a0  movups xmm0,[rbp+0x2D4C]                    // 0x561e0a0..0x561e0a5
    xmm0 = v4_load(rbp + 0x2D4C);                             // 0x561e0a0  movups xmm0,[rbp+0x2D4C]
    // 0x561e0a7  movups [rbp+0x28EC],xmm0                    // 0x561e0a7..0x561e0ac
    v4_store(rbp + 0x28EC, xmm0);                             // 0x561e0a7  movups [rbp+0x28EC],xmm0
    // 0x561e0ae  movups xmm0,[rbp+0x2D5C]                    // 0x561e0ae..0x561e0b3
    xmm0 = v4_load(rbp + 0x2D5C);                             // 0x561e0ae  movups xmm0,[rbp+0x2D5C]
    // 0x561e0b5  movups [rbp+0x28FC],xmm0                    // 0x561e0b5..0x561e0ba
    v4_store(rbp + 0x28FC, xmm0);                             // 0x561e0b5  movups [rbp+0x28FC],xmm0
    // 0x561e0bc  movups xmm0,[rbp+0x2D6C]                    // 0x561e0bc..0x561e0c1
    xmm0 = v4_load(rbp + 0x2D6C);                             // 0x561e0bc  movups xmm0,[rbp+0x2D6C]
    // 0x561e0c3  movups [rbp+0x290C],xmm0                    // 0x561e0c3..0x561e0c8
    v4_store(rbp + 0x290C, xmm0);                             // 0x561e0c3  movups [rbp+0x290C],xmm0
    // 0x561e0ca  movups xmm0,[rbp+0x2D7C]                    // 0x561e0ca..0x561e0cf
    xmm0 = v4_load(rbp + 0x2D7C);                             // 0x561e0ca  movups xmm0,[rbp+0x2D7C]
    // 0x561e0d1  movups [rbp+0x291C],xmm0                    // 0x561e0d1..0x561e0d6
    v4_store(rbp + 0x291C, xmm0);                             // 0x561e0d1  movups [rbp+0x291C],xmm0
    // 0x561e0d8  movups xmm0,[rbp+0x2D8C]                    // 0x561e0d8..0x561e0dd
    xmm0 = v4_load(rbp + 0x2D8C);                             // 0x561e0d8  movups xmm0,[rbp+0x2D8C]
    // 0x561e0df  movups [rbp+0x292C],xmm0                    // 0x561e0df..0x561e0e4
    v4_store(rbp + 0x292C, xmm0);                             // 0x561e0df  movups [rbp+0x292C],xmm0
    // 0x561e0e6  movups xmm0,[rbp+0x2D9C]                    // 0x561e0e6..0x561e0eb
    xmm0 = v4_load(rbp + 0x2D9C);                             // 0x561e0e6  movups xmm0,[rbp+0x2D9C]
    // 0x561e0ed  movups [rbp+0x293C],xmm0                    // 0x561e0ed..0x561e0f2
    v4_store(rbp + 0x293C, xmm0);                             // 0x561e0ed  movups [rbp+0x293C],xmm0
    // 0x561e0f4  movups xmm0,[rdx+0x19C]                     // 0x561e0f4..0x561e0f7
    xmm0 = v4_load(rdx + 0x19C);                              // 0x561e0f4  movups xmm0,[rdx+0x19C]
    // 0x561e0fb  movups [rcx+0xC4],xmm0                      // 0x561e0fb..0x561e0fe
    v4_store(rcx + 0xC4, xmm0);                               // 0x561e0fb  movups [rcx+0xC4],xmm0
    // 0x561e102  mov byte ptr [rbp+0x29D4],0                 // 0x561e102..0x561e107
    st8(rbp + 0x29D4, 0);                                     // 0x561e102  mov byte ptr [rbp+0x29D4],0
    // 0x561e109  cmp byte ptr [rbp+0x2E34],1                 // 0x561e109..0x561e10e
    // 0x561e110  jne 0x561E1A3                                 ; -> loc_561e1a3
    if (ld8(rbp + 0x2E34) != 1) goto loc_561e1a3;             // 0x561e110  jne 0x561E1A3
    // 0x561e116  movups xmm0,[rdx+0x1AC]                     // 0x561e116..0x561e11b
    xmm0 = v4_load(rdx + 0x1AC);                              // 0x561e116  movups xmm0,[rdx+0x1AC]
    // 0x561e11d  movups xmm1,[rdx+0x1BC]                     // 0x561e11d..0x561e122
    xmm1 = v4_load(rdx + 0x1BC);                              // 0x561e11d  movups xmm1,[rdx+0x1BC]
    // 0x561e124  movups [rcx+0xE4],xmm1                      // 0x561e124..0x561e127
    v4_store(rcx + 0xE4, xmm1);                               // 0x561e124  movups [rcx+0xE4],xmm1
    // 0x561e12b  movups [rcx+0xD4],xmm0                      // 0x561e12b..0x561e12e
    v4_store(rcx + 0xD4, xmm0);                               // 0x561e12b  movups [rcx+0xD4],xmm0
    // 0x561e132  mov byte ptr [rbp+0x2990],0                 // 0x561e132..0x561e137
    st8(rbp + 0x2990, 0);                                     // 0x561e132  mov byte ptr [rbp+0x2990],0
    // 0x561e139  cmp byte ptr [rbp+0x2DF0],1                 // 0x561e139..0x561e13e
    // 0x561e140  jne short 0x561E164                           ; -> loc_561e164
    if (ld8(rbp + 0x2DF0) != 1) goto loc_561e164;             // 0x561e140  jne short 0x561E164
    // 0x561e142  movzx eax,byte ptr [rbp+0x2DDC]             // 0x561e142..0x561e147
    eax_ = ld8(rbp + 0x2DDC);                                 // 0x561e142  movzx eax,byte ptr [rbp+0x2DDC]
    // 0x561e149  mov [rbp+0x297C],al                         // 0x561e149..0x561e14d
    st8(rbp + 0x297C, static_cast<uint8_t>(eax_));            // 0x561e149  mov [rbp+0x297C],al
    // 0x561e14f  movaps xmm0,[rbp+0x2DE0]                    // 0x561e14f..0x561e154
    xmm0 = v4_load(rbp + 0x2DE0);                             // 0x561e14f  movaps xmm0,[rbp+0x2DE0]
    // 0x561e156  movaps [rbp+0x2980],xmm0                    // 0x561e156..0x561e15b
    v4_store(rbp + 0x2980, xmm0);                             // 0x561e156  movaps [rbp+0x2980],xmm0
    // 0x561e15d  mov byte ptr [rbp+0x2990],1                 // 0x561e15d..0x561e162
    st8(rbp + 0x2990, 1);                                     // 0x561e15d  mov byte ptr [rbp+0x2990],1
loc_561e164:                                                // 0x561e164  loc_561e164:
    // 0x561e164  movups xmm0,[rdx+0x1E4]                     // 0x561e164..0x561e167
    xmm0 = v4_load(rdx + 0x1E4);                              // 0x561e164  movups xmm0,[rdx+0x1E4]
    // 0x561e16b  movups xmm1,[rdx+0x1F4]                     // 0x561e16b..0x561e170
    xmm1 = v4_load(rdx + 0x1F4);                              // 0x561e16b  movups xmm1,[rdx+0x1F4]
    // 0x561e172  movups xmm2,[rdx+0x204]                     // 0x561e172..0x561e175
    xmm2 = v4_load(rdx + 0x204);                              // 0x561e172  movups xmm2,[rdx+0x204]
    // 0x561e179  movups xmm3,[rdx+0x212]                     // 0x561e179..0x561e17c
    xmm3 = v4_load(rdx + 0x212);                              // 0x561e179  movups xmm3,[rdx+0x212]
    // 0x561e180  movups [rcx+0x13A],xmm3                     // 0x561e180..0x561e183
    v4_store(rcx + 0x13A, xmm3);                              // 0x561e180  movups [rcx+0x13A],xmm3
    // 0x561e187  movups [rcx+0x12C],xmm2                     // 0x561e187..0x561e18a
    v4_store(rcx + 0x12C, xmm2);                              // 0x561e187  movups [rcx+0x12C],xmm2
    // 0x561e18e  movups [rcx+0x11C],xmm1                     // 0x561e18e..0x561e191
    v4_store(rcx + 0x11C, xmm1);                              // 0x561e18e  movups [rcx+0x11C],xmm1
    // 0x561e195  movups [rcx+0x10C],xmm0                     // 0x561e195..0x561e198
    v4_store(rcx + 0x10C, xmm0);                              // 0x561e195  movups [rcx+0x10C],xmm0
    // 0x561e19c  mov byte ptr [rbp+0x29D4],1                 // 0x561e19c..0x561e1a1
    st8(rbp + 0x29D4, 1);                                     // 0x561e19c  mov byte ptr [rbp+0x29D4],1
loc_561e1a3:                                                // 0x561e1a3  loc_561e1a3:
    // 0x561e1a3  mov qword ptr [rbp+0x2A00],0                // 0x561e1a3..0x561e1a8
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A00) = 0;          // 0x561e1a3  mov qword ptr [rbp+0x2A00],0
    // 0x561e1ae  movups xmm0,[rdx+0x230]                     // 0x561e1ae..0x561e1b3
    xmm0 = v4_load(rdx + 0x230);                              // 0x561e1ae  movups xmm0,[rdx+0x230]
    // 0x561e1b5  movups xmm1,[rdx+0x240]                     // 0x561e1b5..0x561e1ba
    xmm1 = v4_load(rdx + 0x240);                              // 0x561e1b5  movups xmm1,[rdx+0x240]
    // 0x561e1bc  movups [rcx+0x168],xmm1                     // 0x561e1bc..0x561e1bf
    v4_store(rcx + 0x168, xmm1);                              // 0x561e1bc  movups [rcx+0x168],xmm1
    // 0x561e1c3  movups [rcx+0x158],xmm0                     // 0x561e1c3..0x561e1c6
    v4_store(rcx + 0x158, xmm0);                              // 0x561e1c3  movups [rcx+0x158],xmm0
    // 0x561e1ca  mov qword ptr [rbp+0x2E50],0                // 0x561e1ca..0x561e1cf
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;          // 0x561e1ca  mov qword ptr [rbp+0x2E50],0
    // 0x561e1d5  mov qword ptr [rbp+0x2E58],0xF              // 0x561e1d5..0x561e1da
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;        // 0x561e1d5  mov qword ptr [rbp+0x2E58],0xF
    // 0x561e1e0  mov byte ptr [rbp+0x2E40],0                 // 0x561e1e0..0x561e1e5
    st8(rbp + 0x2E40, 0);                                     // 0x561e1e0  mov byte ptr [rbp+0x2E40],0
    // 0x561e1e7  mov rax,[rbp+0x2E38]                        // 0x561e1e7..0x561e1ec
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E38);        // 0x561e1e7  mov rax,[rbp+0x2E38]
    // 0x561e1ee  mov rcx,[rbp+0x2EA0]                        // 0x561e1ee..0x561e1f3
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);        // 0x561e1ee  mov rcx,[rbp+0x2EA0]
    // 0x561e1f5  mov [rbp+0x29D8],rax                        // 0x561e1f5..0x561e1fa
    *reinterpret_cast<uintptr_t*>(rbp + 0x29D8) = rax;        // 0x561e1f5  mov [rbp+0x29D8],rax
    // 0x561e1fc  mov qword ptr [rbp+0x2A40],0                // 0x561e1fc..0x561e201
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;          // 0x561e1fc  mov qword ptr [rbp+0x2A40],0
    // 0x561e207  test rcx,rcx                                // 0x561e207..0x561e209
    // 0x561e20a  je short 0x561E27C                            ; -> loc_561e27c
    if (rcx == 0) goto loc_561e27c;                           // 0x561e20a  je short 0x561E27C
    // 0x561e20c  lea rax,[rbp+0x2E68]                        // 0x561e20c..0x561e211
    rax = rbp + 0x2E68;                                       // 0x561e20c  lea rax,[rbp+0x2E68]
    // 0x561e213  cmp rcx,rax                                 // 0x561e213..0x561e215
    // 0x561e216  je short 0x561E230                            ; -> loc_561e230
    if (rcx == rax) goto loc_561e230;                         // 0x561e216  je short 0x561E230
    // 0x561e218  mov [rbp+0x2A40],rcx                        // 0x561e218..0x561e21d
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = rcx;        // 0x561e218  mov [rbp+0x2A40],rcx
    // 0x561e21f  jmp short 0x561E271                           ; -> loc_561e271
    goto loc_561e271;                                         // 0x561e21f  jmp short 0x561E271
    // 0x561e221  nop [rax+rax]
loc_561e230:                                                // 0x561e230  loc_561e230:
    // 0x561e230  mov rax,[rcx]                               // 0x561e230..0x561e232
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561e230  mov rax,[rcx]
    // 0x561e233  mov rax,[rax+8]                             // 0x561e233..0x561e235
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x561e233  mov rax,[rax+8]
    // 0x561e237  lea rdx,[rbp+0x2A08]                        // 0x561e237..0x561e23c
    rdx = rbp + 0x2A08;                                       // 0x561e237  lea rdx,[rbp+0x2A08]
    // 0x561e23e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561e23e  call qword ptr [0xF99FFA0]
    // 0x561e244  mov [rbp+0x2A40],rax                        // 0x561e244..0x561e249
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = rax;        // 0x561e244  mov [rbp+0x2A40],rax
    // 0x561e24b  mov rcx,[rbp+0x2EA0]                        // 0x561e24b..0x561e250
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);        // 0x561e24b  mov rcx,[rbp+0x2EA0]
    // 0x561e252  test rcx,rcx                                // 0x561e252..0x561e254
    // 0x561e255  je short 0x561E27C                            ; -> loc_561e27c
    if (rcx == 0) goto loc_561e27c;                           // 0x561e255  je short 0x561E27C
    // 0x561e257  lea rax,[rbp+0x2E68]                        // 0x561e257..0x561e25c
    rax = rbp + 0x2E68;                                       // 0x561e257  lea rax,[rbp+0x2E68]
    // 0x561e25e  cmp rcx,rax                                 // 0x561e25e..0x561e260
    // 0x561e261  setne dl                                    // 0x561e261..0x561e263
    rdx = (rcx != rax) ? 1 : 0;                               // 0x561e261  setne dl
    // 0x561e264  mov rax,[rcx]                               // 0x561e264..0x561e266
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561e264  mov rax,[rcx]
    // 0x561e267  mov rax,[rax+0x20]                          // 0x561e267..0x561e269
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);          // 0x561e267  mov rax,[rax+0x20]
    // 0x561e26b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561e26b  call qword ptr [0xF99FFA0]
loc_561e271:                                                // 0x561e271  loc_561e271:
    // 0x561e271  mov qword ptr [rbp+0x2EA0],0                // 0x561e271..0x561e276
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;          // 0x561e271  mov qword ptr [rbp+0x2EA0],0
loc_561e27c:                                                // 0x561e27c  loc_561e27c:
    // 0x561e27c  mov qword ptr [rbp+0x2A70],0                // 0x561e27c..0x561e281
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A70) = 0;          // 0x561e27c  mov qword ptr [rbp+0x2A70],0
    // 0x561e287  lea rdx,[rbp+0x24E8]                        // 0x561e287..0x561e28c
    rdx = rbp + 0x24E8;                                       // 0x561e287  lea rdx,[rbp+0x24E8]
    // 0x561e28e  movups xmm0,[rdx-0xA0]                      // 0x561e28e..0x561e293
    xmm0 = v4_load(rdx - 0xA0);                               // 0x561e28e  movups xmm0,[rdx-0xA0]
    // 0x561e295  movups xmm1,[rdx-0x90]                      // 0x561e295..0x561e29a
    xmm1 = v4_load(rdx - 0x90);                               // 0x561e295  movups xmm1,[rdx-0x90]
    // 0x561e29c  lea rax,[rbp+0x2A50]                        // 0x561e29c..0x561e2a1
    rax = rbp + 0x2A50;                                       // 0x561e29c  lea rax,[rbp+0x2A50]
    // 0x561e2a3  movups [rax+0x10],xmm1                      // 0x561e2a3..0x561e2a6
    v4_store(rax + 0x10, xmm1);                               // 0x561e2a3  movups [rax+0x10],xmm1
    // 0x561e2a7  movups [rax],xmm0                           // 0x561e2a7..0x561e2aa
    v4_store(rax, xmm0);                                      // 0x561e2a7  movups [rax],xmm0
    // 0x561e2aa  mov qword ptr [rbp+0x2458],0                // 0x561e2aa..0x561e2af
    *reinterpret_cast<uintptr_t*>(rbp + 0x2458) = 0;          // 0x561e2aa  mov qword ptr [rbp+0x2458],0
    // 0x561e2b5  mov qword ptr [rbp+0x2460],0xF              // 0x561e2b5..0x561e2ba
    *reinterpret_cast<uintptr_t*>(rbp + 0x2460) = 0xF;        // 0x561e2b5  mov qword ptr [rbp+0x2460],0xF
    // 0x561e2c0  mov byte ptr [rbp+0x2448],0                 // 0x561e2c0..0x561e2c5
    st8(rbp + 0x2448, 0);                                     // 0x561e2c0  mov byte ptr [rbp+0x2448],0
    // 0x561e2c7  mov rax,[rbp+0x2440]                        // 0x561e2c7..0x561e2cc
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2440);        // 0x561e2c7  mov rax,[rbp+0x2440]
    // 0x561e2ce  mov [rbp+0x2A48],rax                        // 0x561e2ce..0x561e2d3
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A48) = rax;        // 0x561e2ce  mov [rbp+0x2A48],rax
    // 0x561e2d5  movups xmm0,[rdx-0x78]                      // 0x561e2d5..0x561e2da
    xmm0 = v4_load(rdx - 0x78);                               // 0x561e2d5  movups xmm0,[rdx-0x78]
    // 0x561e2d9  movups xmm1,[rdx-0x68]                      // 0x561e2d9..0x561e2de
    xmm1 = v4_load(rdx - 0x68);                               // 0x561e2d9  movups xmm1,[rdx-0x68]
    // 0x561e2dd  movups xmm2,[rdx-0x58]                      // 0x561e2dd..0x561e2e2
    xmm2 = v4_load(rdx - 0x58);                               // 0x561e2dd  movups xmm2,[rdx-0x58]
    // 0x561e2e1  lea rax,[rbp+0x2A78]                        // 0x561e2e1..0x561e2e6
    rax = rbp + 0x2A78;                                       // 0x561e2e1  lea rax,[rbp+0x2A78]
    // 0x561e2e8  movups [rax+0x20],xmm2                      // 0x561e2e8..0x561e2eb
    v4_store(rax + 0x20, xmm2);                               // 0x561e2e8  movups [rax+0x20],xmm2
    // 0x561e2ec  movups [rax+0x10],xmm1                      // 0x561e2ec..0x561e2f1
    v4_store(rax + 0x10, xmm1);                               // 0x561e2ec  movups [rax+0x10],xmm1
    // 0x561e2f0  movups [rax],xmm0                           // 0x561e2f0..0x561e2f3
    v4_store(rax, xmm0);                                      // 0x561e2f0  movups [rax],xmm0
    // 0x561e2f3  movups xmm0,[rdx-0x48]                      // 0x561e2f3..0x561e2f8
    xmm0 = v4_load(rdx - 0x48);                               // 0x561e2f3  movups xmm0,[rdx-0x48]
    // 0x561e2f7  movups xmm1,[rdx-0x38]                      // 0x561e2f7..0x561e2fc
    xmm1 = v4_load(rdx - 0x38);                               // 0x561e2f7  movups xmm1,[rdx-0x38]
    // 0x561e2fb  movups xmm2,[rdx-0x28]                      // 0x561e2fb..0x561e300
    xmm2 = v4_load(rdx - 0x28);                               // 0x561e2fb  movups xmm2,[rdx-0x28]
    // 0x561e2ff  lea rax,[rbp+0x2AA8]                        // 0x561e2ff..0x561e304
    rax = rbp + 0x2AA8;                                       // 0x561e2ff  lea rax,[rbp+0x2AA8]
    // 0x561e306  movups [rax+0x20],xmm2                      // 0x561e306..0x561e309
    v4_store(rax + 0x20, xmm2);                               // 0x561e306  movups [rax+0x20],xmm2
    // 0x561e30a  movups [rax+0x10],xmm1                      // 0x561e30a..0x561e30d
    v4_store(rax + 0x10, xmm1);                               // 0x561e30a  movups [rax+0x10],xmm1
    // 0x561e30e  movups [rax],xmm0                           // 0x561e30e..0x561e311
    v4_store(rax, xmm0);                                      // 0x561e30e  movups [rax],xmm0
    // 0x561e311  movups xmm0,[rdx-0x18]                      // 0x561e311..0x561e314
    xmm0 = v4_load(rdx - 0x18);                               // 0x561e311  movups xmm0,[rdx-0x18]
    // 0x561e315  movups xmm1,[rdx-8]                         // 0x561e315..0x561e318
    xmm1 = v4_load(rdx - 8);                                  // 0x561e315  movups xmm1,[rdx-8]
    // 0x561e319  movups xmm2,[rdx+8]                         // 0x561e319..0x561e31c
    xmm2 = v4_load(rdx + 8);                                  // 0x561e319  movups xmm2,[rdx+8]
    // 0x561e31d  lea rax,[rbp+0x2AD8]                        // 0x561e31d..0x561e322
    rax = rbp + 0x2AD8;                                       // 0x561e31d  lea rax,[rbp+0x2AD8]
    // 0x561e324  movups [rax+0x20],xmm2                      // 0x561e324..0x561e327
    v4_store(rax + 0x20, xmm2);                               // 0x561e324  movups [rax+0x20],xmm2
    // 0x561e328  movups [rax+0x10],xmm1                      // 0x561e328..0x561e32b
    v4_store(rax + 0x10, xmm1);                               // 0x561e328  movups [rax+0x10],xmm1
    // 0x561e32c  movups [rax],xmm0                           // 0x561e32c..0x561e32f
    v4_store(rax, xmm0);                                      // 0x561e32c  movups [rax],xmm0
    // 0x561e32f  movups xmm0,[rdx+0x18]                      // 0x561e32f..0x561e332
    xmm0 = v4_load(rdx + 0x18);                               // 0x561e32f  movups xmm0,[rdx+0x18]
    // 0x561e333  movups xmm1,[rdx+0x28]                      // 0x561e333..0x561e336
    xmm1 = v4_load(rdx + 0x28);                               // 0x561e333  movups xmm1,[rdx+0x28]
    // 0x561e337  movups xmm2,[rdx+0x38]                      // 0x561e337..0x561e33a
    xmm2 = v4_load(rdx + 0x38);                               // 0x561e337  movups xmm2,[rdx+0x38]
    // 0x561e33b  lea rax,[rbp+0x2B08]                        // 0x561e33b..0x561e340
    rax = rbp + 0x2B08;                                       // 0x561e33b  lea rax,[rbp+0x2B08]
    // 0x561e342  movups [rax+0x20],xmm2                      // 0x561e342..0x561e345
    v4_store(rax + 0x20, xmm2);                               // 0x561e342  movups [rax+0x20],xmm2
    // 0x561e346  movups [rax+0x10],xmm1                      // 0x561e346..0x561e349
    v4_store(rax + 0x10, xmm1);                               // 0x561e346  movups [rax+0x10],xmm1
    // 0x561e34a  movups [rax],xmm0                           // 0x561e34a..0x561e34d
    v4_store(rax, xmm0);                                      // 0x561e34a  movups [rax],xmm0
    // 0x561e34d  mov rax,[rdx+0x58]                          // 0x561e34d..0x561e350
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x58);          // 0x561e34d  mov rax,[rdx+0x58]
    // 0x561e351  lea rcx,[rbp+0x2888]                        // 0x561e351..0x561e356
    rcx = rbp + 0x2888;                                       // 0x561e351  lea rcx,[rbp+0x2888]
    // 0x561e358  mov [rcx+0x2C0],rax                         // 0x561e358..0x561e35b
    *reinterpret_cast<uintptr_t*>(rcx + 0x2C0) = rax;         // 0x561e358  mov [rcx+0x2C0],rax
    // 0x561e35f  movups xmm0,[rdx+0x48]                      // 0x561e35f..0x561e362
    xmm0 = v4_load(rdx + 0x48);                               // 0x561e35f  movups xmm0,[rdx+0x48]
    // 0x561e363  movups [rcx+0x2B0],xmm0                     // 0x561e363..0x561e366
    v4_store(rcx + 0x2B0, xmm0);                              // 0x561e363  movups [rcx+0x2B0],xmm0
    // 0x561e36a  mov rax,[rdx+0x70]                          // 0x561e36a..0x561e36d
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x70);          // 0x561e36a  mov rax,[rdx+0x70]
    // 0x561e36e  mov [rcx+0x2D8],rax                         // 0x561e36e..0x561e371
    *reinterpret_cast<uintptr_t*>(rcx + 0x2D8) = rax;         // 0x561e36e  mov [rcx+0x2D8],rax
    // 0x561e375  movups xmm0,[rdx+0x60]                      // 0x561e375..0x561e378
    xmm0 = v4_load(rdx + 0x60);                               // 0x561e375  movups xmm0,[rdx+0x60]
    // 0x561e379  movups [rcx+0x2C8],xmm0                     // 0x561e379..0x561e37c
    v4_store(rcx + 0x2C8, xmm0);                              // 0x561e379  movups [rcx+0x2C8],xmm0
    // 0x561e380  movups xmm0,[rdx+0x78]                      // 0x561e380..0x561e383
    xmm0 = v4_load(rdx + 0x78);                               // 0x561e380  movups xmm0,[rdx+0x78]
    // 0x561e384  movups [rcx+0x2E0],xmm0                     // 0x561e384..0x561e387
    v4_store(rcx + 0x2E0, xmm0);                              // 0x561e384  movups [rcx+0x2E0],xmm0
    // 0x561e38b  mov rax,[rdx+0x98]                          // 0x561e38b..0x561e38e
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x98);          // 0x561e38b  mov rax,[rdx+0x98]
    // 0x561e392  mov [rcx+0x300],rax                         // 0x561e392..0x561e395
    *reinterpret_cast<uintptr_t*>(rcx + 0x300) = rax;         // 0x561e392  mov [rcx+0x300],rax
    // 0x561e399  movupd xmm0,[rdx+0x88]                      // 0x561e399..0x561e39c
    xmm0 = v4_load(rdx + 0x88);                               // 0x561e399  movupd xmm0,[rdx+0x88]
    // 0x561e3a1  movupd [rcx+0x2F0],xmm0                     // 0x561e3a1..0x561e3a4
    v4_store(rcx + 0x2F0, xmm0);                              // 0x561e3a1  movupd [rcx+0x2F0],xmm0
    // 0x561e3a9  mov rcx,[rbp+0x3260]                        // 0x561e3a9..0x561e3ae
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3260);        // 0x561e3a9  mov rcx,[rbp+0x3260]
    // 0x561e3b0  lea rdx,[rbp+0x27A0]                        // 0x561e3b0..0x561e3b5
    rdx = rbp + 0x27A0;                                       // 0x561e3b0  lea rdx,[rbp+0x27A0]
    // 0x561e3b7  call 0x5693680                                ; -> sub_5693680
    sub_5693680(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e3b7  call 0x5693680
    // 0x561e3bc  nop
    // 0x561e3bd  mov rax,[rbp+0x2A68]                        // 0x561e3bd..0x561e3c2
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2A68);        // 0x561e3bd  mov rax,[rbp+0x2A68]
    // 0x561e3c4  cmp rax,0x10                                // 0x561e3c4..0x561e3c7
    // 0x561e3c8  jb short 0x561E402                            ; -> loc_561e402
    if (rax < 0x10) goto loc_561e402;                         // 0x561e3c8  jb short 0x561E402
    // 0x561e3ca  mov rcx,[rbp+0x2A50]                        // 0x561e3ca..0x561e3cf
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A50);        // 0x561e3ca  mov rcx,[rbp+0x2A50]
    // 0x561e3d1  lea rdx,[rax+1]                             // 0x561e3d1..0x561e3d4
    rdx = rax + 1;                                            // 0x561e3d1  lea rdx,[rax+1]
    // 0x561e3d5  cmp rdx,0x1000                              // 0x561e3d5..0x561e3d8
    // 0x561e3dc  jb short 0x561E3FD                            ; -> loc_561e3fd
    if (rdx < 0x1000) goto loc_561e3fd;                       // 0x561e3dc  jb short 0x561E3FD
    // 0x561e3de  mov r8,[rcx-8]                              // 0x561e3de..0x561e3e1
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e3de  mov r8,[rcx-8]
    // 0x561e3e2  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e3e2..0x561e3e6
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e3e2  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e3e6  sub rcx,r8                                  // 0x561e3e6..0x561e3e8
    rcx = rcx - r8;                                           // 0x561e3e6  sub rcx,r8
    // 0x561e3e9  cmp rcx,0x20                                // 0x561e3e9..0x561e3eb
    // 0x561e3ed  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e3ed  jae 0x563E938
    // 0x561e3f3  add rax,0x28                                // 0x561e3f3..0x561e3f6
    rax = rax + 0x28;                                         // 0x561e3f3  add rax,0x28
    // 0x561e3f7  mov rdx,rax                                 // 0x561e3f7..0x561e3f9
    rdx = rax;                                                // 0x561e3f7  mov rdx,rax
    // 0x561e3fa  mov rcx,r8                                  // 0x561e3fa..0x561e3fc
    rcx = r8;                                                 // 0x561e3fa  mov rcx,r8
loc_561e3fd:                                                // 0x561e3fd  loc_561e3fd:
    // 0x561e3fd  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e3fd  call 0xE935700
loc_561e402:                                                // 0x561e402  loc_561e402:
    // 0x561e402  mov qword ptr [rbp+0x2A60],0                // 0x561e402..0x561e407
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A60) = 0;          // 0x561e402  mov qword ptr [rbp+0x2A60],0
    // 0x561e40d  mov qword ptr [rbp+0x2A68],0xF              // 0x561e40d..0x561e412
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A68) = 0xF;        // 0x561e40d  mov qword ptr [rbp+0x2A68],0xF
    // 0x561e418  mov byte ptr [rbp+0x2A50],0                 // 0x561e418..0x561e41d
    st8(rbp + 0x2A50, 0);                                     // 0x561e418  mov byte ptr [rbp+0x2A50],0
    // 0x561e41f  mov rcx,[rbp+0x2A40]                        // 0x561e41f..0x561e424
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2A40);        // 0x561e41f  mov rcx,[rbp+0x2A40]
    // 0x561e426  test rcx,rcx                                // 0x561e426..0x561e428
    // 0x561e429  je short 0x561E450                            ; -> loc_561e450
    if (rcx == 0) goto loc_561e450;                           // 0x561e429  je short 0x561E450
    // 0x561e42b  lea rax,[rbp+0x2A08]                        // 0x561e42b..0x561e430
    rax = rbp + 0x2A08;                                       // 0x561e42b  lea rax,[rbp+0x2A08]
    // 0x561e432  cmp rcx,rax                                 // 0x561e432..0x561e434
    // 0x561e435  setne dl                                    // 0x561e435..0x561e437
    rdx = (rcx != rax) ? 1 : 0;                               // 0x561e435  setne dl
    // 0x561e438  mov rax,[rcx]                               // 0x561e438..0x561e43a
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561e438  mov rax,[rcx]
    // 0x561e43b  mov rax,[rax+0x20]                          // 0x561e43b..0x561e43d
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);          // 0x561e43b  mov rax,[rax+0x20]
    // 0x561e43f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561e43f  call qword ptr [0xF99FFA0]
    // 0x561e445  mov qword ptr [rbp+0x2A40],0                // 0x561e445..0x561e44a
    *reinterpret_cast<uintptr_t*>(rbp + 0x2A40) = 0;          // 0x561e445  mov qword ptr [rbp+0x2A40],0
loc_561e450:                                                // 0x561e450  loc_561e450:
    // 0x561e450  mov rax,[rbp+0x29F8]                        // 0x561e450..0x561e455
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x29F8);        // 0x561e450  mov rax,[rbp+0x29F8]
    // 0x561e457  cmp rax,0x10                                // 0x561e457..0x561e45a
    // 0x561e45b  jb short 0x561E495                            ; -> loc_561e495
    if (rax < 0x10) goto loc_561e495;                         // 0x561e45b  jb short 0x561E495
    // 0x561e45d  mov rcx,[rbp+0x29E0]                        // 0x561e45d..0x561e462
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x29E0);        // 0x561e45d  mov rcx,[rbp+0x29E0]
    // 0x561e464  lea rdx,[rax+1]                             // 0x561e464..0x561e467
    rdx = rax + 1;                                            // 0x561e464  lea rdx,[rax+1]
    // 0x561e468  cmp rdx,0x1000                              // 0x561e468..0x561e46b
    // 0x561e46f  jb short 0x561E490                            ; -> loc_561e490
    if (rdx < 0x1000) goto loc_561e490;                       // 0x561e46f  jb short 0x561E490
    // 0x561e471  mov r8,[rcx-8]                              // 0x561e471..0x561e474
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e471  mov r8,[rcx-8]
    // 0x561e475  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e475..0x561e479
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e475  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e479  sub rcx,r8                                  // 0x561e479..0x561e47b
    rcx = rcx - r8;                                           // 0x561e479  sub rcx,r8
    // 0x561e47c  cmp rcx,0x20                                // 0x561e47c..0x561e47e
    // 0x561e480  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e480  jae 0x563E938
    // 0x561e486  add rax,0x28                                // 0x561e486..0x561e489
    rax = rax + 0x28;                                         // 0x561e486  add rax,0x28
    // 0x561e48a  mov rdx,rax                                 // 0x561e48a..0x561e48c
    rdx = rax;                                                // 0x561e48a  mov rdx,rax
    // 0x561e48d  mov rcx,r8                                  // 0x561e48d..0x561e48f
    rcx = r8;                                                 // 0x561e48d  mov rcx,r8
loc_561e490:                                                // 0x561e490  loc_561e490:
    // 0x561e490  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e490  call 0xE935700
loc_561e495:                                                // 0x561e495  loc_561e495:
    // 0x561e495  mov qword ptr [rbp+0x29F0],0                // 0x561e495..0x561e49a
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F0) = 0;          // 0x561e495  mov qword ptr [rbp+0x29F0],0
    // 0x561e4a0  mov qword ptr [rbp+0x29F8],0xF              // 0x561e4a0..0x561e4a5
    *reinterpret_cast<uintptr_t*>(rbp + 0x29F8) = 0xF;        // 0x561e4a0  mov qword ptr [rbp+0x29F8],0xF
    // 0x561e4ab  mov byte ptr [rbp+0x29E0],0                 // 0x561e4ab..0x561e4b0
    st8(rbp + 0x29E0, 0);                                     // 0x561e4ab  mov byte ptr [rbp+0x29E0],0
    // 0x561e4b2  cmp byte ptr [rbp+0x2820],1                 // 0x561e4b2..0x561e4b7
    // 0x561e4b9  jne short 0x561E4D9                           ; -> loc_561e4d9
    if (ld8(rbp + 0x2820) != 1) goto loc_561e4d9;             // 0x561e4b9  jne short 0x561E4D9
    // 0x561e4bb  cmp qword ptr [rbp+0x2808],0                // 0x561e4bb..0x561e4c0
    // 0x561e4c3  je short 0x561E4D9                            ; -> loc_561e4d9
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2808) == 0) goto loc_561e4d9;  // 0x561e4c3  je short 0x561E4D9
    // 0x561e4c5  lea rax,[rbp+0x2808]                        // 0x561e4c5..0x561e4ca
    rax = rbp + 0x2808;                                       // 0x561e4c5  lea rax,[rbp+0x2808]
    // 0x561e4cc  movdqu [rax],xmm15                          // 0x561e4cc..0x561e4cf
    v4_store(rax, V4());                                      // 0x561e4cc  movdqu [rax],xmm15
    // 0x561e4d1  mov qword ptr [rax+0x10],0                  // 0x561e4d1..0x561e4d6
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = 0;            // 0x561e4d1  mov qword ptr [rax+0x10],0
loc_561e4d9:                                                // 0x561e4d9  loc_561e4d9:
    // 0x561e4d9  lea rcx,[rbp+0x27C0]                        // 0x561e4d9..0x561e4de
    rcx = rbp + 0x27C0;                                       // 0x561e4d9  lea rcx,[rbp+0x27C0]
    // 0x561e4e0  call 0x655CEA0                                ; -> sub_655cea0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));      // 0x561e4e0  call 0x655CEA0
    // 0x561e4e5  mov rax,[rbp+0x27B8]                        // 0x561e4e5..0x561e4ea
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27B8);        // 0x561e4e5  mov rax,[rbp+0x27B8]
    // 0x561e4ec  cmp rax,0x10                                // 0x561e4ec..0x561e4ef
    // 0x561e4f0  jb short 0x561E52A                            ; -> loc_561e52a
    if (rax < 0x10) goto loc_561e52a;                         // 0x561e4f0  jb short 0x561E52A
    // 0x561e4f2  mov rcx,[rbp+0x27A0]                        // 0x561e4f2..0x561e4f7
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);        // 0x561e4f2  mov rcx,[rbp+0x27A0]
    // 0x561e4f9  lea rdx,[rax+1]                             // 0x561e4f9..0x561e4fc
    rdx = rax + 1;                                            // 0x561e4f9  lea rdx,[rax+1]
    // 0x561e4fd  cmp rdx,0x1000                              // 0x561e4fd..0x561e500
    // 0x561e504  jb short 0x561E525                            ; -> loc_561e525
    if (rdx < 0x1000) goto loc_561e525;                       // 0x561e504  jb short 0x561E525
    // 0x561e506  mov r8,[rcx-8]                              // 0x561e506..0x561e509
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e506  mov r8,[rcx-8]
    // 0x561e50a  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e50a..0x561e50e
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e50a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e50e  sub rcx,r8                                  // 0x561e50e..0x561e510
    rcx = rcx - r8;                                           // 0x561e50e  sub rcx,r8
    // 0x561e511  cmp rcx,0x20                                // 0x561e511..0x561e513
    // 0x561e515  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e515  jae 0x563E938
    // 0x561e51b  add rax,0x28                                // 0x561e51b..0x561e51e
    rax = rax + 0x28;                                         // 0x561e51b  add rax,0x28
    // 0x561e51f  mov rdx,rax                                 // 0x561e51f..0x561e521
    rdx = rax;                                                // 0x561e51f  mov rdx,rax
    // 0x561e522  mov rcx,r8                                  // 0x561e522..0x561e524
    rcx = r8;                                                 // 0x561e522  mov rcx,r8
loc_561e525:                                                // 0x561e525  loc_561e525:
    // 0x561e525  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e525  call 0xE935700
loc_561e52a:                                                // 0x561e52a  loc_561e52a:
    // 0x561e52a  mov qword ptr [rbp+0x27B0],0                // 0x561e52a..0x561e52f
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B0) = 0;          // 0x561e52a  mov qword ptr [rbp+0x27B0],0
    // 0x561e535  mov qword ptr [rbp+0x27B8],0xF              // 0x561e535..0x561e53a
    *reinterpret_cast<uintptr_t*>(rbp + 0x27B8) = 0xF;        // 0x561e535  mov qword ptr [rbp+0x27B8],0xF
    // 0x561e540  mov byte ptr [rbp+0x27A0],0                 // 0x561e540..0x561e545
    st8(rbp + 0x27A0, 0);                                     // 0x561e540  mov byte ptr [rbp+0x27A0],0
    // 0x561e547  mov rax,[rbp+0x31A0]                        // 0x561e547..0x561e54c
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31A0);        // 0x561e547  mov rax,[rbp+0x31A0]
    // 0x561e54e  cmp rax,0x10                                // 0x561e54e..0x561e551
    // 0x561e552  jb short 0x561E58C                            ; -> loc_561e58c
    if (rax < 0x10) goto loc_561e58c;                         // 0x561e552  jb short 0x561E58C
    // 0x561e554  mov rcx,[rbp+0x3188]                        // 0x561e554..0x561e559
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3188);        // 0x561e554  mov rcx,[rbp+0x3188]
    // 0x561e55b  lea rdx,[rax+1]                             // 0x561e55b..0x561e55e
    rdx = rax + 1;                                            // 0x561e55b  lea rdx,[rax+1]
    // 0x561e55f  cmp rdx,0x1000                              // 0x561e55f..0x561e562
    // 0x561e566  jb short 0x561E587                            ; -> loc_561e587
    if (rdx < 0x1000) goto loc_561e587;                       // 0x561e566  jb short 0x561E587
    // 0x561e568  mov r8,[rcx-8]                              // 0x561e568..0x561e56b
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e568  mov r8,[rcx-8]
    // 0x561e56c  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e56c..0x561e570
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e56c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e570  sub rcx,r8                                  // 0x561e570..0x561e572
    rcx = rcx - r8;                                           // 0x561e570  sub rcx,r8
    // 0x561e573  cmp rcx,0x20                                // 0x561e573..0x561e575
    // 0x561e577  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e577  jae 0x563E938
    // 0x561e57d  add rax,0x28                                // 0x561e57d..0x561e580
    rax = rax + 0x28;                                         // 0x561e57d  add rax,0x28
    // 0x561e581  mov rdx,rax                                 // 0x561e581..0x561e583
    rdx = rax;                                                // 0x561e581  mov rdx,rax
    // 0x561e584  mov rcx,r8                                  // 0x561e584..0x561e586
    rcx = r8;                                                 // 0x561e584  mov rcx,r8
loc_561e587:                                                // 0x561e587  loc_561e587:
    // 0x561e587  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e587  call 0xE935700
loc_561e58c:                                                // 0x561e58c  loc_561e58c:
    // 0x561e58c  mov rax,[rbp+0x31E0]                        // 0x561e58c..0x561e591
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x31E0);        // 0x561e58c  mov rax,[rbp+0x31E0]
    // 0x561e593  cmp rax,0x10                                // 0x561e593..0x561e596
    // 0x561e597  jb short 0x561E5D1                            ; -> loc_561e5d1
    if (rax < 0x10) goto loc_561e5d1;                         // 0x561e597  jb short 0x561E5D1
    // 0x561e599  mov rcx,[rbp+0x31C8]                        // 0x561e599..0x561e59e
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x31C8);        // 0x561e599  mov rcx,[rbp+0x31C8]
    // 0x561e5a0  lea rdx,[rax+1]                             // 0x561e5a0..0x561e5a3
    rdx = rax + 1;                                            // 0x561e5a0  lea rdx,[rax+1]
    // 0x561e5a4  cmp rdx,0x1000                              // 0x561e5a4..0x561e5a7
    // 0x561e5ab  jb short 0x561E5CC                            ; -> loc_561e5cc
    if (rdx < 0x1000) goto loc_561e5cc;                       // 0x561e5ab  jb short 0x561E5CC
    // 0x561e5ad  mov r8,[rcx-8]                              // 0x561e5ad..0x561e5b0
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e5ad  mov r8,[rcx-8]
    // 0x561e5b1  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e5b1..0x561e5b5
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e5b1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e5b5  sub rcx,r8                                  // 0x561e5b5..0x561e5b7
    rcx = rcx - r8;                                           // 0x561e5b5  sub rcx,r8
    // 0x561e5b8  cmp rcx,0x20                                // 0x561e5b8..0x561e5ba
    // 0x561e5bc  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e5bc  jae 0x563E938
    // 0x561e5c2  add rax,0x28                                // 0x561e5c2..0x561e5c5
    rax = rax + 0x28;                                         // 0x561e5c2  add rax,0x28
    // 0x561e5c6  mov rdx,rax                                 // 0x561e5c6..0x561e5c8
    rdx = rax;                                                // 0x561e5c6  mov rdx,rax
    // 0x561e5c9  mov rcx,r8                                  // 0x561e5c9..0x561e5cb
    rcx = r8;                                                 // 0x561e5c9  mov rcx,r8
loc_561e5cc:                                                // 0x561e5cc  loc_561e5cc:
    // 0x561e5cc  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e5cc  call 0xE935700
loc_561e5d1:                                                // 0x561e5d1  loc_561e5d1:
    // 0x561e5d1  mov rcx,[rbp+0x2EA0]                        // 0x561e5d1..0x561e5d6
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0);        // 0x561e5d1  mov rcx,[rbp+0x2EA0]
    // 0x561e5d8  test rcx,rcx                                // 0x561e5d8..0x561e5da
    // 0x561e5db  je short 0x561E602                            ; -> loc_561e602
    if (rcx == 0) goto loc_561e602;                           // 0x561e5db  je short 0x561E602
    // 0x561e5dd  lea rax,[rbp+0x2E68]                        // 0x561e5dd..0x561e5e2
    rax = rbp + 0x2E68;                                       // 0x561e5dd  lea rax,[rbp+0x2E68]
    // 0x561e5e4  cmp rcx,rax                                 // 0x561e5e4..0x561e5e6
    // 0x561e5e7  setne dl                                    // 0x561e5e7..0x561e5e9
    rdx = (rcx != rax) ? 1 : 0;                               // 0x561e5e7  setne dl
    // 0x561e5ea  mov rax,[rcx]                               // 0x561e5ea..0x561e5ec
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561e5ea  mov rax,[rcx]
    // 0x561e5ed  mov rax,[rax+0x20]                          // 0x561e5ed..0x561e5ef
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);          // 0x561e5ed  mov rax,[rax+0x20]
    // 0x561e5f1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561e5f1  call qword ptr [0xF99FFA0]
    // 0x561e5f7  mov qword ptr [rbp+0x2EA0],0                // 0x561e5f7..0x561e5fc
    *reinterpret_cast<uintptr_t*>(rbp + 0x2EA0) = 0;          // 0x561e5f7  mov qword ptr [rbp+0x2EA0],0
loc_561e602:                                                // 0x561e602  loc_561e602:
    // 0x561e602  mov rax,[rbp+0x2E58]                        // 0x561e602..0x561e607
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2E58);        // 0x561e602  mov rax,[rbp+0x2E58]
    // 0x561e609  cmp rax,0x10                                // 0x561e609..0x561e60c
    // 0x561e60d  jb short 0x561E647                            ; -> loc_561e647
    if (rax < 0x10) goto loc_561e647;                         // 0x561e60d  jb short 0x561E647
    // 0x561e60f  mov rcx,[rbp+0x2E40]                        // 0x561e60f..0x561e614
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2E40);        // 0x561e60f  mov rcx,[rbp+0x2E40]
    // 0x561e616  lea rdx,[rax+1]                             // 0x561e616..0x561e619
    rdx = rax + 1;                                            // 0x561e616  lea rdx,[rax+1]
    // 0x561e61a  cmp rdx,0x1000                              // 0x561e61a..0x561e61d
    // 0x561e621  jb short 0x561E642                            ; -> loc_561e642
    if (rdx < 0x1000) goto loc_561e642;                       // 0x561e621  jb short 0x561E642
    // 0x561e623  mov r8,[rcx-8]                              // 0x561e623..0x561e626
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e623  mov r8,[rcx-8]
    // 0x561e627  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e627..0x561e62b
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e627  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e62b  sub rcx,r8                                  // 0x561e62b..0x561e62d
    rcx = rcx - r8;                                           // 0x561e62b  sub rcx,r8
    // 0x561e62e  cmp rcx,0x20                                // 0x561e62e..0x561e630
    // 0x561e632  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e632  jae 0x563E938
    // 0x561e638  add rax,0x28                                // 0x561e638..0x561e63b
    rax = rax + 0x28;                                         // 0x561e638  add rax,0x28
    // 0x561e63c  mov rdx,rax                                 // 0x561e63c..0x561e63e
    rdx = rax;                                                // 0x561e63c  mov rdx,rax
    // 0x561e63f  mov rcx,r8                                  // 0x561e63f..0x561e641
    rcx = r8;                                                 // 0x561e63f  mov rcx,r8
loc_561e642:                                                // 0x561e642  loc_561e642:
    // 0x561e642  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e642  call 0xE935700
loc_561e647:                                                // 0x561e647  loc_561e647:
    // 0x561e647  mov qword ptr [rbp+0x2E50],0                // 0x561e647..0x561e64c
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E50) = 0;          // 0x561e647  mov qword ptr [rbp+0x2E50],0
    // 0x561e652  mov qword ptr [rbp+0x2E58],0xF              // 0x561e652..0x561e657
    *reinterpret_cast<uintptr_t*>(rbp + 0x2E58) = 0xF;        // 0x561e652  mov qword ptr [rbp+0x2E58],0xF
    // 0x561e65d  mov byte ptr [rbp+0x2E40],0                 // 0x561e65d..0x561e662
    st8(rbp + 0x2E40, 0);                                     // 0x561e65d  mov byte ptr [rbp+0x2E40],0
    // 0x561e664  cmp byte ptr [rbp+0x2C80],1                 // 0x561e664..0x561e669
    // 0x561e66b  jne short 0x561E68C                           ; -> loc_561e68c
    if (ld8(rbp + 0x2C80) != 1) goto loc_561e68c;             // 0x561e66b  jne short 0x561E68C
    // 0x561e66d  cmp qword ptr [rbp+0x2C68],0                // 0x561e66d..0x561e672
    // 0x561e675  je short 0x561E68C                            ; -> loc_561e68c
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2C68) == 0) goto loc_561e68c;  // 0x561e675  je short 0x561E68C
    // 0x561e677  lea rax,[rbp+0x2C10]                        // 0x561e677..0x561e67c
    rax = rbp + 0x2C10;                                       // 0x561e677  lea rax,[rbp+0x2C10]
    // 0x561e67e  movdqu [rax+0x58],xmm15                       // 0x561e67e..0x561e681
    v4_store(rax + 0x58, V4());                               // 0x561e67e  movdqu [rax+0x58],xmm15
    // 0x561e684  mov qword ptr [rax+0x68],0                  // 0x561e684..0x561e687
    *reinterpret_cast<uintptr_t*>(rax + 0x68) = 0;            // 0x561e684  mov qword ptr [rax+0x68],0
loc_561e68c:                                                // 0x561e68c  loc_561e68c:
    // 0x561e68c  lea rcx,[rbp+0x2C20]                        // 0x561e68c..0x561e691
    rcx = rbp + 0x2C20;                                       // 0x561e68c  lea rcx,[rbp+0x2C20]
    // 0x561e693  call 0x655CEA0                                ; -> sub_655cea0
    boundary::sub_655cea0(reinterpret_cast<void*>(rcx));      // 0x561e693  call 0x655CEA0
    // 0x561e698  mov rax,[rbp+0x2C18]                        // 0x561e698..0x561e69d
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2C18);        // 0x561e698  mov rax,[rbp+0x2C18]
    // 0x561e69f  cmp rax,0x10                                // 0x561e69f..0x561e6a2
    // 0x561e6a3  jb short 0x561E6DD                            ; -> loc_561e6dd
    if (rax < 0x10) goto loc_561e6dd;                         // 0x561e6a3  jb short 0x561E6DD
    // 0x561e6a5  mov rcx,[rbp+0x2C00]                        // 0x561e6a5..0x561e6aa
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2C00);        // 0x561e6a5  mov rcx,[rbp+0x2C00]
    // 0x561e6ac  lea rdx,[rax+1]                             // 0x561e6ac..0x561e6af
    rdx = rax + 1;                                            // 0x561e6ac  lea rdx,[rax+1]
    // 0x561e6b0  cmp rdx,0x1000                              // 0x561e6b0..0x561e6b3
    // 0x561e6b7  jb short 0x561E6D8                            ; -> loc_561e6d8
    if (rdx < 0x1000) goto loc_561e6d8;                       // 0x561e6b7  jb short 0x561E6D8
    // 0x561e6b9  mov r8,[rcx-8]                              // 0x561e6b9..0x561e6bc
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e6b9  mov r8,[rcx-8]
    // 0x561e6bd  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e6bd..0x561e6c1
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e6bd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e6c1  sub rcx,r8                                  // 0x561e6c1..0x561e6c3
    rcx = rcx - r8;                                           // 0x561e6c1  sub rcx,r8
    // 0x561e6c4  cmp rcx,0x20                                // 0x561e6c4..0x561e6c6
    // 0x561e6c8  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e6c8  jae 0x563E938
    // 0x561e6ce  add rax,0x28                                // 0x561e6ce..0x561e6d1
    rax = rax + 0x28;                                         // 0x561e6ce  add rax,0x28
    // 0x561e6d2  mov rdx,rax                                 // 0x561e6d2..0x561e6d4
    rdx = rax;                                                // 0x561e6d2  mov rdx,rax
    // 0x561e6d5  mov rcx,r8                                  // 0x561e6d5..0x561e6d7
    rcx = r8;                                                 // 0x561e6d5  mov rcx,r8
loc_561e6d8:                                                // 0x561e6d8  loc_561e6d8:
    // 0x561e6d8  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e6d8  call 0xE935700
loc_561e6dd:                                                // 0x561e6dd  loc_561e6dd:
    // 0x561e6dd  mov qword ptr [rbp+0x2C10],0                // 0x561e6dd..0x561e6e2
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C10) = 0;          // 0x561e6dd  mov qword ptr [rbp+0x2C10],0
    // 0x561e6e8  mov qword ptr [rbp+0x2C18],0xF              // 0x561e6e8..0x561e6ed
    *reinterpret_cast<uintptr_t*>(rbp + 0x2C18) = 0xF;        // 0x561e6e8  mov qword ptr [rbp+0x2C18],0xF
    // 0x561e6f3  mov byte ptr [rbp+0x2C00],0                 // 0x561e6f3..0x561e6f8
    st8(rbp + 0x2C00, 0);                                     // 0x561e6f3  mov byte ptr [rbp+0x2C00],0
    // 0x561e6fa  mov rax,[rbp+0x2BD8]                        // 0x561e6fa..0x561e6ff
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x2BD8);        // 0x561e6fa  mov rax,[rbp+0x2BD8]
    // 0x561e701  cmp rax,0x10                                // 0x561e701..0x561e704
    // 0x561e705  jb short 0x561E73F                            ; -> loc_561e73f
    if (rax < 0x10) goto loc_561e73f;                         // 0x561e705  jb short 0x561E73F
    // 0x561e707  mov rcx,[rbp+0x2BC0]                        // 0x561e707..0x561e70c
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2BC0);        // 0x561e707  mov rcx,[rbp+0x2BC0]
    // 0x561e70e  lea rdx,[rax+1]                             // 0x561e70e..0x561e711
    rdx = rax + 1;                                            // 0x561e70e  lea rdx,[rax+1]
    // 0x561e712  cmp rdx,0x1000                              // 0x561e712..0x561e715
    // 0x561e719  jb short 0x561E73A                            ; -> loc_561e73a
    if (rdx < 0x1000) goto loc_561e73a;                       // 0x561e719  jb short 0x561E73A
    // 0x561e71b  mov r8,[rcx-8]                              // 0x561e71b..0x561e71e
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e71b  mov r8,[rcx-8]
    // 0x561e71f  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e71f..0x561e723
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e71f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e723  sub rcx,r8                                  // 0x561e723..0x561e725
    rcx = rcx - r8;                                           // 0x561e723  sub rcx,r8
    // 0x561e726  cmp rcx,0x20                                // 0x561e726..0x561e728
    // 0x561e72a  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e72a  jae 0x563E938
    // 0x561e730  add rax,0x28                                // 0x561e730..0x561e733
    rax = rax + 0x28;                                         // 0x561e730  add rax,0x28
    // 0x561e734  mov rdx,rax                                 // 0x561e734..0x561e736
    rdx = rax;                                                // 0x561e734  mov rdx,rax
    // 0x561e737  mov rcx,r8                                  // 0x561e737..0x561e739
    rcx = r8;                                                 // 0x561e737  mov rcx,r8
loc_561e73a:                                                // 0x561e73a  loc_561e73a:
    // 0x561e73a  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e73a  call 0xE935700
loc_561e73f:                                                // 0x561e73f  loc_561e73f:
    // 0x561e73f  mov rax,[rbp+0x3128]                        // 0x561e73f..0x561e744
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3128);        // 0x561e73f  mov rax,[rbp+0x3128]
    // 0x561e746  cmp rax,0x10                                // 0x561e746..0x561e749
    // 0x561e74a  jb short 0x561E784                            ; -> loc_561e784
    if (rax < 0x10) goto loc_561e784;                         // 0x561e74a  jb short 0x561E784
    // 0x561e74c  mov rcx,[rbp+0x3110]                        // 0x561e74c..0x561e751
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x3110);        // 0x561e74c  mov rcx,[rbp+0x3110]
    // 0x561e753  lea rdx,[rax+1]                             // 0x561e753..0x561e756
    rdx = rax + 1;                                            // 0x561e753  lea rdx,[rax+1]
    // 0x561e757  cmp rdx,0x1000                              // 0x561e757..0x561e75a
    // 0x561e75e  jb short 0x561E77F                            ; -> loc_561e77f
    if (rdx < 0x1000) goto loc_561e77f;                       // 0x561e75e  jb short 0x561E77F
    // 0x561e760  mov r8,[rcx-8]                              // 0x561e760..0x561e763
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e760  mov r8,[rcx-8]
    // 0x561e764  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e764..0x561e768
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e764  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e768  sub rcx,r8                                  // 0x561e768..0x561e76a
    rcx = rcx - r8;                                           // 0x561e768  sub rcx,r8
    // 0x561e76b  cmp rcx,0x20                                // 0x561e76b..0x561e76d
    // 0x561e76f  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e76f  jae 0x563E938
    // 0x561e775  add rax,0x28                                // 0x561e775..0x561e778
    rax = rax + 0x28;                                         // 0x561e775  add rax,0x28
    // 0x561e779  mov rdx,rax                                 // 0x561e779..0x561e77b
    rdx = rax;                                                // 0x561e779  mov rdx,rax
    // 0x561e77c  mov rcx,r8                                  // 0x561e77c..0x561e77e
    rcx = r8;                                                 // 0x561e77c  mov rcx,r8
loc_561e77f:                                                // 0x561e77f  loc_561e77f:
    // 0x561e77f  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e77f  call 0xE935700
loc_561e784:                                                // 0x561e784  loc_561e784:
    // 0x561e784  mov qword ptr [rbp+0x3120],0                // 0x561e784..0x561e789
    *reinterpret_cast<uintptr_t*>(rbp + 0x3120) = 0;          // 0x561e784  mov qword ptr [rbp+0x3120],0
    // 0x561e78f  mov qword ptr [rbp+0x3128],0xF              // 0x561e78f..0x561e794
    *reinterpret_cast<uintptr_t*>(rbp + 0x3128) = 0xF;        // 0x561e78f  mov qword ptr [rbp+0x3128],0xF
    // 0x561e79a  mov byte ptr [rbp+0x3110],0                 // 0x561e79a..0x561e79f
    st8(rbp + 0x3110, 0);                                     // 0x561e79a  mov byte ptr [rbp+0x3110],0
    // 0x561e7a1  cmp byte ptr [rbp+0x2F50],1                 // 0x561e7a1..0x561e7a6
    // 0x561e7a8  jne 0x561D4B0                                 ; -> loc_561d4b0
    if (ld8(rbp + 0x2F50) != 1) goto loc_561d4b0;             // 0x561e7a8  jne 0x561D4B0
    // 0x561e7ae  cmp qword ptr [rbp+0x2F38],0                // 0x561e7ae..0x561e7b3
    // 0x561e7b6  je 0x561D4B0                                  ; -> loc_561d4b0
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x2F38) == 0) goto loc_561d4b0;  // 0x561e7b6  je 0x561D4B0
    // 0x561e7bc  lea rax,[rbp+0x3108]                        // 0x561e7bc..0x561e7c1
    rax = rbp + 0x3108;                                       // 0x561e7bc  lea rax,[rbp+0x3108]
    // 0x561e7c3  movdqu [rax-0x1D0],xmm15                      // 0x561e7c3..0x561e7c6
    v4_store(rax - 0x1D0, V4());                              // 0x561e7c3  movdqu [rax-0x1D0],xmm15
    // 0x561e7cc  mov qword ptr [rax-0x1C0],0                 // 0x561e7cc..0x561e7d1
    *reinterpret_cast<uintptr_t*>(rax - 0x1C0) = 0;           // 0x561e7cc  mov qword ptr [rax-0x1C0],0
    // 0x561e7d7  jmp 0x561D4B0                                 ; -> loc_561d4b0
    goto loc_561d4b0;                                         // 0x561e7d7  jmp 0x561D4B0
loc_561e7dc:                                                // 0x561e7dc  loc_561e7dc:
    // 0x561e7dc  mov rcx,r14                                 // 0x561e7dc..0x561e7de
    rcx = r14;                                                // 0x561e7dc  mov rcx,r14
    // 0x561e7df  call 0x9BC830                                 ; -> sub_9bc830
    rax = boundary::sub_9bc830(reinterpret_cast<void*>(rcx));  // 0x561e7df  call 0x9BC830
    // 0x561e7e4  nop
    // 0x561e7e5  jmp 0x561D99C                                 ; -> loc_561d99c
    goto loc_561d99c;                                         // 0x561e7e5  jmp 0x561D99C
loc_561e7ea:                                                // 0x561e7ea  loc_561e7ea:
    // 0x561e7ea  mov rcx,r14                                 // 0x561e7ea..0x561e7ec
    rcx = r14;                                                // 0x561e7ea  mov rcx,r14
    // 0x561e7ed  call 0x9BC830                                 ; -> sub_9bc830
    rax = boundary::sub_9bc830(reinterpret_cast<void*>(rcx));  // 0x561e7ed  call 0x9BC830
    // 0x561e7f2  nop
    // 0x561e7f3  xor r12d,r12d                               // 0x561e7f3..0x561e7f5
    r12 = 0;                                                  // 0x561e7f3  xor r12d,r12d
    // 0x561e7f6  jmp 0x561D9CA                                 ; -> loc_561d9ca
    goto loc_561d9ca;                                         // 0x561e7f6  jmp 0x561D9CA
loc_561e7fb:                                                // 0x561e7fb  loc_561e7fb:
    // 0x561e7fb  mov rax,[rbp+0x23E0]                        // 0x561e7fb..0x561e800
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x23E0);        // 0x561e7fb  mov rax,[rbp+0x23E0]
    // 0x561e802  cmp rax,0x10                                // 0x561e802..0x561e805
    // 0x561e806  jb 0x561D2EC                                  ; -> sub_561d2ec
    if (rax < 0x10) goto L_0x561D2EC;                         // 0x561e806  jb 0x561D2EC
    // 0x561e80c  lea rdx,[rax+1]                             // 0x561e80c..0x561e80f
    rdx = rax + 1;                                            // 0x561e80c  lea rdx,[rax+1]
    // 0x561e813  cmp rdx,0x1000                              // 0x561e813..0x561e816
    // 0x561e81e  jb short 0x561E83F                            ; -> loc_561e83f
    if (rdx < 0x1000) goto loc_561e83f;                       // 0x561e81e  jb short 0x561E83F
    // 0x561e820  mov r8,[rcx-8]                              // 0x561e820..0x561e823
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);              // 0x561e820  mov r8,[rcx-8]
    // 0x561e824  add rcx,0xFFFFFFFFFFFFFFF8                  // 0x561e824..0x561e828
    rcx = rcx + 0xFFFFFFFFFFFFFFF8ui64;                       // 0x561e824  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x561e828  sub rcx,r8                                  // 0x561e828..0x561e82a
    rcx = rcx - r8;                                           // 0x561e828  sub rcx,r8
    // 0x561e82b  cmp rcx,0x20                                // 0x561e82b..0x561e82d
    // 0x561e82f  jae 0x563E938                                 ; -> sub_563e938
    if (rcx >= 0x20) goto L_0x563E938;                        // 0x561e82f  jae 0x563E938
    // 0x561e835  add rax,0x28                                // 0x561e835..0x561e838
    rax = rax + 0x28;                                         // 0x561e835  add rax,0x28
    // 0x561e839  mov rdx,rax                                 // 0x561e839..0x561e83b
    rdx = rax;                                                // 0x561e839  mov rdx,rax
    // 0x561e83c  mov rcx,r8                                  // 0x561e83c..0x561e83e
    rcx = r8;                                                 // 0x561e83c  mov rcx,r8
loc_561e83f:                                                // 0x561e83f  loc_561e83f:
    // 0x561e83f  call 0xE935700                                ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0x561e83f  call 0xE935700
    // 0x561e844  add r15,0x290                               // 0x561e844..0x561e849
    r15 = r15 + 0x290;                                        // 0x561e844  add r15,0x290
    // 0x561e84b  cmp r15,[rbp+0x3250]                        // 0x561e84b..0x561e850
    // 0x561e852  jne 0x561D300                                 ; -> sub_561d300
    if (r15 != *reinterpret_cast<uintptr_t*>(rbp + 0x3250)) goto L_0x561D300;  // 0x561e852  jne 0x561D300
    // 0x561e858  jmp 0x561B9AF                                 ; -> sub_561b9af
    goto L_0x561B9AF;                                         // 0x561e858  jmp 0x561B9AF
    // 0x561e85d  mov rcx,[rbp+0x2688]                        // 0x561e85d..0x561e862
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);        // 0x561e85d  mov rcx,[rbp+0x2688]
    // 0x561e864  test rcx,rcx                                // 0x561e864..0x561e866
    // 0x561e867  je 0x561D2EC                                  ; -> sub_561d2ec
    if (rcx == 0) goto L_0x561D2EC;                           // 0x561e867  je 0x561D2EC
    // 0x561e86d  mov rax,[rcx]                               // 0x561e86d..0x561e86f
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561e86d  mov rax,[rcx]
    // 0x561e870  lea rdx,[rbp+0x2650]                        // 0x561e870..0x561e875
    rdx = rbp + 0x2650;                                       // 0x561e870  lea rdx,[rbp+0x2650]
    // 0x561e877  cmp rcx,rdx                                 // 0x561e877..0x561e879
    // 0x561e87a  setne dl                                    // 0x561e87a..0x561e87c
    rdx = (rcx != rdx) ? 1 : 0;                               // 0x561e87a  setne dl
    // 0x561e87d  mov rax,[rax+0x20]                          // 0x561e87d..0x561e87f
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);          // 0x561e87d  mov rax,[rax+0x20]
    // 0x561e881  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561e881  call qword ptr [0xF99FFA0]
    // 0x561e887  jmp 0x561D2EC                                 ; -> sub_561d2ec
    goto L_0x561D2EC;                                         // 0x561e887  jmp 0x561D2EC
loc_561e88c:                                                // 0x561e88c  loc_561e88c:
    // 0x561e88c  add r13,0x290                               // 0x561e88c..0x561e891
    r13 = r13 + 0x290;                                        // 0x561e88c  add r13,0x290
    // 0x561e893  cmp r13,[rbp+0x25C0]                        // 0x561e893..0x561e898
    // 0x561e89a  je 0x561BAE8                                  ; -> sub_561bae8
    if (r13 == *reinterpret_cast<uintptr_t*>(rbp + 0x25C0)) goto L_0x561BAE8;  // 0x561e89a  je 0x561BAE8
    // 0x561e8a0  lea rax,[r13+0x240]                         // 0x561e8a0..0x561e8a3
    rax = r13 + 0x240;                                        // 0x561e8a0  lea rax,[r13+0x240]
    // 0x561e8a7  mov rsi,[rbp+0x21B0]                        // 0x561e8a7..0x561e8ac
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);        // 0x561e8a7  mov rsi,[rbp+0x21B0]
    // 0x561e8ae  lea rcx,[0xF25BA90]                           ; [data_f25ba90]
    rcx = imageBase() + 0xF25BA90;                            // 0x561e8ae  lea rcx,[0xF25BA90]
    // 0x561e8b5  mov [rbp+0x2650],rcx                        // 0x561e8b5..0x561e8ba
    *reinterpret_cast<uintptr_t*>(rbp + 0x2650) = rcx;        // 0x561e8b5  mov [rbp+0x2650],rcx
    // 0x561e8bc  mov [rbp+0x2658],rax                        // 0x561e8bc..0x561e8c1
    *reinterpret_cast<uintptr_t*>(rbp + 0x2658) = rax;        // 0x561e8bc  mov [rbp+0x2658],rax
    // 0x561e8c3  lea rax,[rbp+0x2650]                        // 0x561e8c3..0x561e8c8
    rax = rbp + 0x2650;                                       // 0x561e8c3  lea rax,[rbp+0x2650]
    // 0x561e8ca  mov [rbp+0x2688],rax                        // 0x561e8ca..0x561e8cf
    *reinterpret_cast<uintptr_t*>(rbp + 0x2688) = rax;        // 0x561e8ca  mov [rbp+0x2688],rax
    // 0x561e8d1  mov rdi,[rsi+0xA10]                         // 0x561e8d1..0x561e8d6
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 0xA10);         // 0x561e8d1  mov rdi,[rsi+0xA10]
    // 0x561e8d8  add rsi,0xA10                               // 0x561e8d8..0x561e8dd
    rsi = rsi + 0xA10;                                        // 0x561e8d8  add rsi,0xA10
    // 0x561e8df  cmp rdi,rsi                                 // 0x561e8df..0x561e8e1
    // 0x561e8e2  jne short 0x561E8F2                           ; -> loc_561e8f2
    if (rdi != rsi) goto loc_561e8f2;                         // 0x561e8e2  jne short 0x561E8F2
    // 0x561e8e4  jmp short 0x561E88C                           ; -> loc_561e88c
    goto loc_561e88c;                                         // 0x561e8e4  jmp short 0x561E88C
loc_561e8e6:                                                // 0x561e8e6  loc_561e8e6:
    // 0x561e8e6  mov rdi,[rdi]                               // 0x561e8e6..0x561e8e8
    rdi = *reinterpret_cast<uintptr_t*>(rdi);                 // 0x561e8e6  mov rdi,[rdi]
    // 0x561e8e9  cmp rdi,rsi                                 // 0x561e8e9..0x561e8eb
    // 0x561e8ec  je 0x562024F                                 ; -> sub_562024f
    if (rdi == rsi) goto L_0x562024F;                         // 0x561e8ec  je 0x562024F
loc_561e8f2:                                                // 0x561e8f2  loc_561e8f2:
    // 0x561e8f2  mov rbx,[rdi+0x10]                          // 0x561e8f2..0x561e8f7
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0x10);          // 0x561e8f2  mov rbx,[rdi+0x10]
    // 0x561e8f6  mov r14,[rdi+0x18]                          // 0x561e8f6..0x561e8fb
    r14 = *reinterpret_cast<uintptr_t*>(rdi + 0x18);          // 0x561e8f6  mov r14,[rdi+0x18]
    // 0x561e8fa  cmp rbx,r14                                 // 0x561e8fa..0x561e8fc
    // 0x561e8fd  je short 0x561E8E6                            ; -> loc_561e8e6
    if (rbx == r14) goto loc_561e8e6;                         // 0x561e8fd  je short 0x561E8E6
    // 0x561e8ff  lea r15,[rdi+0x28]                          // 0x561e8ff..0x561e902
    r15 = rdi + 0x28;                                         // 0x561e8ff  lea r15,[rdi+0x28]
    // 0x561e903  jmp short 0x561E91C                           ; -> loc_561e91c
    goto loc_561e91c;                                         // 0x561e903  jmp short 0x561E91C
    // 0x561e905  nop [rax+rax]
loc_561e910:                                                // 0x561e910  loc_561e910:
    // 0x561e910  add rbx,0xC8                                // 0x561e910..0x561e915
    rbx = rbx + 0xC8;                                         // 0x561e910  add rbx,0xC8
    // 0x561e917  cmp rbx,r14                                 // 0x561e917..0x561e919
    // 0x561e91a  je short 0x561E8E6                            ; -> loc_561e8e6
    if (rbx == r14) goto loc_561e8e6;                         // 0x561e91a  je short 0x561E8E6
loc_561e91c:                                                // 0x561e91c  loc_561e91c:
    // 0x561e91c  mov rax,[rbx]                               // 0x561e91c..0x561e91e
    rax = *reinterpret_cast<uintptr_t*>(rbx);                 // 0x561e91c  mov rax,[rbx]
    // 0x561e91f  not rax                                     // 0x561e91f..0x561e921
    rax = ~rax;                                               // 0x561e91f  not rax
    // 0x561e922  mov rcx,0x1000000000000020                  // 0x561e922..0x561e92a
    rcx = 0x1000000000000020ui64;                             // 0x561e922  mov rcx,0x1000000000000020
    // 0x561e92c  test rax,rcx                                // 0x561e92c..0x561e92e
    // 0x561e92f  jne short 0x561E910                           ; -> loc_561e910
    if ((rax & rcx) != 0) goto loc_561e910;                   // 0x561e92f  jne short 0x561E910
    // 0x561e931  mov rax,[rbx+8]                             // 0x561e931..0x561e934
    rax = *reinterpret_cast<uintptr_t*>(rbx + 8);             // 0x561e931  mov rax,[rbx+8]
    // 0x561e935  and eax,0x80                                // 0x561e935..0x561e937
    eax_ = static_cast<uint32_t>(rax) & 0x80;                 // 0x561e935  and eax,0x80
    // 0x561e93a  je short 0x561E910                            ; -> loc_561e910
    if (eax_ == 0) goto loc_561e910;                          // 0x561e93a  je short 0x561E910
    // 0x561e93c  mov rcx,[rbp+0x2688]                        // 0x561e93c..0x561e941
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);        // 0x561e93c  mov rcx,[rbp+0x2688]
    // 0x561e943  test rcx,rcx                                // 0x561e943..0x561e945
    // 0x561e946  je short 0x561E995                            ; -> loc_561e995
    if (rcx == 0) goto loc_561e995;                           // 0x561e946  je short 0x561E995
    // 0x561e948  mov [rbp+0x27A0],rbx                        // 0x561e948..0x561e94d
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A0) = rbx;        // 0x561e948  mov [rbp+0x27A0],rbx
    // 0x561e94f  mov [rbp+0x27A8],r15                        // 0x561e94f..0x561e954
    *reinterpret_cast<uintptr_t*>(rbp + 0x27A8) = r15;        // 0x561e94f  mov [rbp+0x27A8],r15
    // 0x561e956  mov rax,[rcx]                               // 0x561e956..0x561e958
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561e956  mov rax,[rcx]
    // 0x561e959  mov rax,[rax+0x10]                          // 0x561e959..0x561e95b
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x561e959  mov rax,[rax+0x10]
    // 0x561e95d  lea rdx,[rbp+0x27A0]                        // 0x561e95d..0x561e962
    rdx = rbp + 0x27A0;                                       // 0x561e95d  lea rdx,[rbp+0x27A0]
    // 0x561e964  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561e964  call qword ptr [0xF99FFA0]
    // 0x561e96a  nop
    // 0x561e96b  test al,al                                  // 0x561e96b..0x561e96d
    // 0x561e96d  je short 0x561E910                            ; -> loc_561e910
    if (static_cast<uint8_t>(rax) == 0) goto loc_561e910;     // 0x561e96b  test al,al ; 0x561e96d je short 0x561E910
    // 0x561e96f  mov rcx,[rbp+0x2688]                        // 0x561e96f..0x561e974
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x2688);        // 0x561e96f  mov rcx,[rbp+0x2688]
    // 0x561e976  test rcx,rcx                                // 0x561e976..0x561e978
    // 0x561e979  je short 0x561E995                            ; -> loc_561e995
    if (rcx == 0) goto loc_561e995;                           // 0x561e979  je short 0x561E995
    // 0x561e97b  mov rax,[rcx]                               // 0x561e97b..0x561e97d
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x561e97b  mov rax,[rcx]
    // 0x561e97e  lea rdx,[rbp+0x2650]                        // 0x561e97e..0x561e983
    rdx = rbp + 0x2650;                                       // 0x561e97e  lea rdx,[rbp+0x2650]
    // 0x561e985  cmp rcx,rdx                                 // 0x561e985..0x561e987
    // 0x561e988  setne dl                                    // 0x561e988..0x561e98a
    rdx = (rcx != rdx) ? 1 : 0;                               // 0x561e988  setne dl
    // 0x561e98b  mov rax,[rax+0x20]                          // 0x561e98b..0x561e98d
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);          // 0x561e98b  mov rax,[rax+0x20]
    // 0x561e98f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561e98f  call qword ptr [0xF99FFA0]
loc_561e995:                                                // 0x561e995  loc_561e995:
    // 0x561e995  mov r14,[rbp+0x21B0]                        // 0x561e995..0x561e99a
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x21B0);        // 0x561e995  mov r14,[rbp+0x21B0]
    // 0x561e99c  mov rbx,[r14+0xA10]                         // 0x561e99c..0x561e9a1
    rbx = *reinterpret_cast<uintptr_t*>(r14 + 0xA10);         // 0x561e99c  mov rbx,[r14+0xA10]
    // 0x561e9a3  mov rax,[r14+0xA78]                         // 0x561e9a3..0x561e9a8
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0xA78);         // 0x561e9a3  mov rax,[r14+0xA78]
    // 0x561e9aa  mov r8,[rax]                                // 0x561e9aa..0x561e9ac
    r8 = *reinterpret_cast<uintptr_t*>(rax);                  // 0x561e9aa  mov r8,[rax]
    // 0x561e9ad  add r8,0x40                                 // 0x561e9ad..0x561e9b0
    r8 = r8 + 0x40;                                           // 0x561e9ad  add r8,0x40
    // 0x561e9b1  add r14,0xA10                               // 0x561e9b1..0x561e9b6
    r14 = r14 + 0xA10;                                        // 0x561e9b1  add r14,0xA10
    // 0x561e9b8  cmp rbx,r14                                 // 0x561e9b8..0x561e9ba
    // 0x561e9bb  mov [rbp+0x2BF0],r8                         // 0x561e9bb..0x561e9c0
    *reinterpret_cast<uintptr_t*>(rbp + 0x2BF0) = r8;         // 0x561e9bb  mov [rbp+0x2BF0],r8
    // 0x561e9c2  je 0x561EAA5                                  ; -> loc_561eaa5
    if (rbx == r14) goto loc_561eaa5;                         // 0x561e9c2  je 0x561EAA5
    // 0x561e9c8  mov rax,rbx                                 // 0x561e9c8..0x561e9ca
    rax = rbx;                                                // 0x561e9c8  mov rax,rbx
    // 0x561e9cb  xor edi,edi                                 // 0x561e9cb..0x561e9cd
    rdi = 0;                                                  // 0x561e9cb  xor edi,edi
    // 0x561e9cd  mov rdx,0x8F5C28F5C28F5C29                  // 0x561e9cd..0x561e9d5
    rdx = 0x8F5C28F5C28F5C29ui64;                             // 0x561e9cd  mov rdx,0x8F5C28F5C28F5C29
    // 0x561e9d7  nop [rax+rax]
loc_561e9e0:                                                // 0x561e9e0  loc_561e9e0:
    // 0x561e9e0  mov rcx,[rax+0x18]                          // 0x561e9e0..0x561e9e3
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x18);          // 0x561e9e0  mov rcx,[rax+0x18]
    // 0x561e9e4  sub rcx,[rax+0x10]                          // 0x561e9e4..0x561e9e7
    rcx = rcx - *reinterpret_cast<uintptr_t*>(rax + 0x10);    // 0x561e9e4  sub rcx,[rax+0x10]
    // 0x561e9e8  mov rax,[rax]                               // 0x561e9e8..0x561e9ea
    rax = *reinterpret_cast<uintptr_t*>(rax);                 // 0x561e9e8  mov rax,[rax]
    // 0x561e9eb  sar rcx,3                                   // 0x561e9eb..0x561e9ed
    rcx = static_cast<intptr_t>(rcx) >> 3;                    // 0x561e9eb  sar rcx,3
    // 0x561e9ef  imul rcx,rdx                                // 0x561e9ef..0x561e9f1
    rcx = rcx * rdx;                                          // 0x561e9ef  imul rcx,rdx
    // 0x561e9f3  add rdi,rcx                                 // 0x561e9f3..0x561e9f5
    rdi = rdi + rcx;                                          // 0x561e9f3  add rdi,rcx
    // 0x561e9f6  cmp rax,r14                                 // 0x561e9f6..0x561e9f8
    // 0x561e9f9  jne short 0x561E9E0                           ; -> loc_561e9e0
    if (rax != r14) goto loc_561e9e0;                         // 0x561e9f9  jne short 0x561E9E0
    // 0x561e9fb  mov rax,[r8]                                // 0x561e9fb..0x561e9fd
    rax = *reinterpret_cast<uintptr_t*>(r8);                  // 0x561e9fb  mov rax,[r8]
    // 0x561e9fe  mov [rbp+0x3200],rax                        // 0x561e9fe..0x561ea03
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = rax;        // 0x561e9fe  mov [rbp+0x3200],rax
    // 0x561ea05  test rdi,rdi                                // 0x561ea05..0x561ea07
    // 0x561ea08  je 0x561EAAF                                  ; -> loc_561eaaf
    if (rdi == 0) goto loc_561eaaf;                           // 0x561ea08  je 0x561EAAF
    // 0x561ea0e  mov rax,0xAAAAAAAAAAAAAAB                   // 0x561ea0e..0x561ea17
    rax = 0xAAAAAAAAAAAAAABui64;                              // 0x561ea0e  mov rax,0xAAAAAAAAAAAAAAB
    // 0x561ea18  cmp rdi,rax                                 // 0x561ea18..0x561ea1a
    // 0x561ea1b  jae 0x563F124                                 ; -> sub_563f124
    if (rdi >= rax) goto L_0x563F124;                         // 0x561ea1b  jae 0x563F124
    // 0x561ea21  lea rax,[rdi*8]                             // 0x561ea21..0x561ea24
    rax = rdi * 8;                                            // 0x561ea21  lea rax,[rdi*8]
    // 0x561ea29  lea r8,[rax+rax*2]                          // 0x561ea29..0x561ea2c
    r8 = rax + rax * 2;                                       // 0x561ea29  lea r8,[rax+rax*2]
    // 0x561ea2d  mov rax,[rbp+0x3200]                        // 0x561ea2d..0x561ea32
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3200);        // 0x561ea2d  mov rax,[rbp+0x3200]
    // 0x561ea34  mov rcx,[rax]                               // 0x561ea34..0x561ea36
    rcx = *reinterpret_cast<uintptr_t*>(rax);                 // 0x561ea34  mov rcx,[rax]
    // 0x561ea37  mov r9d,1                                   // 0x561ea37..0x561ea3a
    r9 = 1;                                                   // 0x561ea37  mov r9d,1
    // 0x561ea3d  lea rdx,[rbp+0x27A0]                        // 0x561ea3d..0x561ea42
    rdx = rbp + 0x27A0;                                       // 0x561ea3d  lea rdx,[rbp+0x27A0]
    // 0x561ea44  call 0xA78940                                 ; -> sub_a78940
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), r9);  // 0x561ea44  call 0xA78940
    // 0x561ea49  nop
    // 0x561ea4a  mov rbx,[rbp+0x27B0]                        // 0x561ea4a..0x561ea4f
    rbx = *reinterpret_cast<uintptr_t*>(rbp + 0x27B0);        // 0x561ea4a  mov rbx,[rbp+0x27B0]
    // 0x561ea51  mov rax,[rbp+0x27A0]                        // 0x561ea51..0x561ea56
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x27A0);        // 0x561ea51  mov rax,[rbp+0x27A0]
    // 0x561ea58  mov rsi,[rbp+0x27A8]                        // 0x561ea58..0x561ea5d
    rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x27A8);        // 0x561ea58  mov rsi,[rbp+0x27A8]
    // 0x561ea5f  mov r15,[rax]                               // 0x561ea5f..0x561ea61
    r15 = *reinterpret_cast<uintptr_t*>(rax);                 // 0x561ea5f  mov r15,[rax]
    // 0x561ea62  test rsi,rsi                                // 0x561ea62..0x561ea64
    // 0x561ea65  je short 0x561EA92                            ; -> loc_561ea92
    if (rsi == 0) goto loc_561ea92;                           // 0x561ea65  je short 0x561EA92
    // 0x561ea67  lock dec dword ptr [rsi+8]                  // 0x561ea67..0x561ea6a
    (*reinterpret_cast<uint32_t*>(rsi + 8))--;                // 0x561ea67  lock dec dword ptr [rsi+8]
    // 0x561ea6b  jne short 0x561EA92                           ; -> loc_561ea92
    if ((*reinterpret_cast<uint32_t*>(rsi + 8)) != 0) goto loc_561ea92;  // 0x561ea6b  jne short 0x561EA92
    // 0x561ea6d  mov rax,[rsi]                               // 0x561ea6d..0x561ea6f
    rax = *reinterpret_cast<uintptr_t*>(rsi);                 // 0x561ea6d  mov rax,[rsi]
    // 0x561ea70  mov rax,[rax]                               // 0x561ea70..0x561ea72
    rax = *reinterpret_cast<uintptr_t*>(rax);                 // 0x561ea70  mov rax,[rax]
    // 0x561ea73  mov rcx,rsi                                 // 0x561ea73..0x561ea75
    rcx = rsi;                                                // 0x561ea73  mov rcx,rsi
    // 0x561ea76  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561ea76  call qword ptr [0xF99FFA0]
    // 0x561ea7c  lock dec dword ptr [rsi+0xC]                // 0x561ea7c..0x561ea81
    (*reinterpret_cast<uint32_t*>(rsi + 0xC))--;              // 0x561ea7c  lock dec dword ptr [rsi+0xC]
    // 0x561ea80  jne short 0x561EA92                           ; -> loc_561ea92
    if ((*reinterpret_cast<uint32_t*>(rsi + 0xC)) != 0) goto loc_561ea92;  // 0x561ea80  jne short 0x561EA92
    // 0x561ea82  mov rax,[rsi]                               // 0x561ea82..0x561ea84
    rax = *reinterpret_cast<uintptr_t*>(rsi);                 // 0x561ea82  mov rax,[rsi]
    // 0x561ea85  mov rax,[rax+8]                             // 0x561ea85..0x561ea87
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);             // 0x561ea85  mov rax,[rax+8]
    // 0x561ea89  mov rcx,rsi                                 // 0x561ea89..0x561ea8b
    rcx = rsi;                                                // 0x561ea89  mov rcx,rsi
    // 0x561ea8c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rax = call_indirect_slot(rax, rcx, rdx);                  // 0x561ea8c  call qword ptr [0xF99FFA0]
loc_561ea92:                                                // 0x561ea92  loc_561ea92:
    // 0x561ea92  add r15,rbx                                 // 0x561ea92..0x561ea94
    r15 = r15 + rbx;                                          // 0x561ea92  add r15,rbx
    // 0x561ea95  lea rax,[rdi+rdi*2]                         // 0x561ea95..0x561ea98
    rax = rdi + rdi * 2;                                      // 0x561ea95  lea rax,[rdi+rdi*2]
    // 0x561ea99  mov rdi,r15                                 // 0x561ea99..0x561ea9b
    rdi = r15;                                                // 0x561ea99  mov rdi,r15
    // 0x561ea9c  lea r12,[r15+rax*8]                         // 0x561ea9c..0x561eaa1
    r12 = r15 + rax * 8;                                      // 0x561ea9c  lea r12,[r15+rax*8]
    // 0x561eaa0  mov rbx,[r14]                               // 0x561eaa0..0x561eaa2
    rbx = *reinterpret_cast<uintptr_t*>(r14);                 // 0x561eaa0  mov rbx,[r14]
    // 0x561eaa3  jmp short 0x561EAB4                           ; -> loc_561eab4
    goto loc_561eab4;                                         // 0x561eaa3  jmp short 0x561EAB4
loc_561eaa5:                                                // 0x561eaa5  loc_561eaa5:
    // 0x561eaa5  mov rax,[r8]                                // 0x561eaa5..0x561eaa7
    rax = *reinterpret_cast<uintptr_t*>(r8);                  // 0x561eaa5  mov rax,[r8]
    // 0x561eaa8  mov [rbp+0x3200],rax                        // 0x561eaa8..0x561eaad
    *reinterpret_cast<uintptr_t*>(rbp + 0x3200) = rax;        // 0x561eaa8  mov [rbp+0x3200],rax
loc_561eaaf:                                                // 0x561eaaf  loc_561eaaf:
    // 0x561eaaf  xor r12d,r12d                               // 0x561eaaf..0x561eab1
    r12 = 0;                                                  // 0x561eaaf  xor r12d,r12d
    // 0x561eab2  xor edi,edi                                 // 0x561eab2..0x561eab4
    rdi = 0;                                                  // 0x561eab2  xor edi,edi
loc_561eab4:                                                // 0x561eab4  loc_561eab4:
    // 0x561eab4  mov rsi,rdi                                 // 0x561eab4..0x561eab6
    rsi = rdi;                                                // 0x561eab4  mov rsi,rdi
    // 0x561eab7  cmp rbx,r14                                 // 0x561eab7..0x561eab9
    // 0x561eaba  mov [rbp+0x31F0],r13                        // 0x561eaba..0x561eabf
    *reinterpret_cast<uintptr_t*>(rbp + 0x31F0) = r13;        // 0x561eaba  mov [rbp+0x31F0],r13
    // 0x561eac1  mov [rbp+0x2790],r14                        // 0x561eac1..0x561eac6
    *reinterpret_cast<uintptr_t*>(rbp + 0x2790) = r14;        // 0x561eac1  mov [rbp+0x2790],r14
    // 0x561eac8  jne short 0x561EAE3                           ; -> loc_561eae3
    if (rbx != r14) goto loc_561eae3;                         // 0x561eac8  jne short 0x561EAE3
    // 0x561eaca  jmp 0x561EE19                                 ; -> loc_561ee19
    goto L_0x561EE19;                                         // 0x561eaca  jmp 0x561EE19
    // 0x561eacf  nop
loc_561ead0:                                                // 0x561ead0  loc_561ead0:
    // 0x561ead0  mov rbx,[rbx]                               // 0x561ead0..0x561ead2
    rbx = *reinterpret_cast<uintptr_t*>(rbx);                 // 0x561ead0  mov rbx,[rbx]
    // 0x561ead3  mov r14,[rbp+0x2790]                        // 0x561ead3..0x561ead8
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x2790);        // 0x561ead3  mov r14,[rbp+0x2790]
    // 0x561eada  cmp rbx,r14                                 // 0x561eada..0x561eadc
    // 0x561eadd  je 0x561ED4E                                  ; -> loc_561ed4e
    if (rbx == r14) goto L_0x561ED4E;                         // 0x561eadd  je 0x561ED4E
loc_561eae3:                                                // 0x561eae3  loc_561eae3:
    // 0x561eae3  mov r15,[rbx+0x10]                          // 0x561eae3..0x561eae8
    r15 = *reinterpret_cast<uintptr_t*>(rbx + 0x10);          // 0x561eae3  mov r15,[rbx+0x10]
    // 0x561eae7  mov r8,[rbx+0x18]                           // 0x561eae7..0x561eaec
    r8 = *reinterpret_cast<uintptr_t*>(rbx + 0x18);           // 0x561eae7  mov r8,[rbx+0x18]
    // 0x561eaeb  cmp r15,r8                                  // 0x561eaeb..0x561eaed
    // 0x561eaee  je short 0x561EAD0                            ; -> loc_561ead0
    if (r15 == r8) goto loc_561ead0;                          // 0x561eaee  je short 0x561EAD0
    // 0x561eaf0  lea rax,[rbx+0x28]                          // 0x561eaf0..0x561eaf3
    rax = rbx + 0x28;                                         // 0x561eaf0  lea rax,[rbx+0x28]
    // 0x561eaf4  mov [rbp+0x3220],rax                        // 0x561eaf4..0x561eaf9
    *reinterpret_cast<uintptr_t*>(rbp + 0x3220) = rax;        // 0x561eaf4  mov [rbp+0x3220],rax
    // 0x561eafb  mov [rbp+0x3240],r8                         // 0x561eafb..0x561eb00
    *reinterpret_cast<uintptr_t*>(rbp + 0x3240) = r8;         // 0x561eafb  mov [rbp+0x3240],r8
    // 0x561eb02  mov [rbp+0x3140],rbx                        // 0x561eb02..0x561eb07
    *reinterpret_cast<uintptr_t*>(rbp + 0x3140) = rbx;        // 0x561eb02  mov [rbp+0x3140],rbx
    // 0x561eb09  jmp 0x561EB9F                                 ; -> loc_561eb9f
    goto loc_561eb9f;                                         // 0x561eb09  jmp 0x561EB9F
    // 0x561eb0e  xchg ax,ax
loc_561eb10:                                                // 0x561eb10  loc_561eb10:
    // 0x561eb10  movzx eax,word ptr [r15+0x3E]               // 0x561eb10..0x561eb15
    eax_ = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r15 + 0x3E));  // 0x561eb10  movzx eax,word ptr [r15+0x3E]
    // 0x561eb15  mov rcx,[rbx+0x688]                         // 0x561eb15..0x561eb1a
    rcx = *reinterpret_cast<uintptr_t*>(rbx + 0x688);         // 0x561eb15  mov rcx,[rbx+0x688]
    // 0x561eb1c  lea rax,[rax+rax*2]                         // 0x561eb1c..0x561eb1f
    rax = rax + rax * 2;                                      // 0x561eb1c  lea rax,[rax+rax*2]
    // 0x561eb20  movss xmm0,[rcx+rax*4+8]                    // 0x561eb20..0x561eb23
    xmm0.f[0] = *reinterpret_cast<const float*>(rcx + rax * 4 + 8);  // 0x561eb20  movss xmm0,[rcx+rax*4+8]
    // 0x561eb26  subss xmm0,[r13+0xA0]                       // 0x561eb26..0x561eb29
    xmm0.f[0] = xmm0.f[0] - *reinterpret_cast<const float*>(r13 + 0xA0);  // 0x561eb26  subss xmm0,[r13+0xA0]
    // 0x561eb2f  movss xmm1,[rcx+rax*4]                      // 0x561eb2f..0x561eb32
    xmm1.f[0] = *reinterpret_cast<const float*>(rcx + rax * 4);  // 0x561eb2f  movss xmm1,[rcx+rax*4]
    // 0x561eb34  movss xmm2,[rcx+rax*4+4]                    // 0x561eb34..0x561eb37
    xmm2.f[0] = *reinterpret_cast<const float*>(rcx + rax * 4 + 4);  // 0x561eb34  movss xmm2,[rcx+rax*4+4]
    // 0x561eb3a  subss xmm2,[r13+0x9C]                       // 0x561eb3a..0x561eb3d
    xmm2.f[0] = xmm2.f[0] - *reinterpret_cast<const float*>(r13 + 0x9C);  // 0x561eb3a  subss xmm2,[r13+0x9C]
    // 0x561eb43  subss xmm1,[r13+0x98]                       // 0x561eb43..0x561eb46
    xmm1.f[0] = xmm1.f[0] - *reinterpret_cast<const float*>(r13 + 0x98);  // 0x561eb43  subss xmm1,[r13+0x98]
    // 0x561eb4c  mulss xmm0,xmm0                             // 0x561eb4c..0x561eb4f
    xmm0.f[0] = xmm0.f[0] * xmm0.f[0];                        // 0x561eb4c  mulss xmm0,xmm0
    // 0x561eb50  mulss xmm2,xmm2                             // 0x561eb50..0x561eb53
    xmm2.f[0] = xmm2.f[0] * xmm2.f[0];                        // 0x561eb50  mulss xmm2,xmm2
    // 0x561eb54  mulss xmm1,xmm1                             // 0x561eb54..0x561eb57
    xmm1.f[0] = xmm1.f[0] * xmm1.f[0];                        // 0x561eb54  mulss xmm1,xmm1
    // 0x561eb58  addss xmm1,xmm2                             // 0x561eb58..0x561eb5b
    xmm1.f[0] = xmm1.f[0] + xmm2.f[0];                        // 0x561eb58  addss xmm1,xmm2
    // 0x561eb5c  addss xmm1,xmm0                             // 0x561eb5c..0x561eb5f
    xmm1.f[0] = xmm1.f[0] + xmm0.f[0];                        // 0x561eb5c  addss xmm1,xmm0
    // 0x561eb60  xorps xmm0,xmm0                             // 0x561eb60..0x561eb63
    xmm0 = V4();                                              // 0x561eb60  xorps xmm0,xmm0
    // 0x561eb63  cvtss2sd xmm0,xmm1                          // 0x561eb63..0x561eb66
    {
        double d = static_cast<double>(xmm1.f[0]);
        (void)d;
    }                                                         // 0x561eb63  cvtss2sd xmm0,xmm1
    // 0x561eb67  mulsd xmm0,xmm6                             // 0x561eb67..0x561eb6a
    {
        double d = static_cast<double>(xmm0.f[0]) * static_cast<double>(xmm6.f[0]);
        (void)d;
    }                                                         // 0x561eb67  mulsd xmm0,xmm6
    // 0x561eb6b  cvttsd2si r14,xmm0                          // 0x561eb6b..0x561eb6e
    r14 = static_cast<uintptr_t>(static_cast<double>(xmm0.f[0]));  // 0x561eb6b  cvttsd2si r14,xmm0
    // 0x561eb70  cmp rsi,r12                                 // 0x561eb70..0x561eb72
    // 0x561eb73  je 0x561EC1A                                  ; -> loc_561ec1a
    if (rsi == r12) goto L_0x561EC1A;                         // 0x561eb73  je 0x561EC1A
    // 0x561eb79  mov [rsi],r14                               // 0x561eb79..0x561eb7b
    *reinterpret_cast<uintptr_t*>(rsi) = r14;                 // 0x561eb79  mov [rsi],r14
    // 0x561eb7c  mov [rsi+8],r15                             // 0x561eb7c..0x561eb7f
    *reinterpret_cast<uintptr_t*>(rsi + 8) = r15;             // 0x561eb7c  mov [rsi+8],r15
    // 0x561eb80  mov rax,[rbp+0x3220]                        // 0x561eb80..0x561eb85
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x3220);        // 0x561eb80  mov rax,[rbp+0x3220]
    // 0x561eb87  mov [rsi+0x10],rax                          // 0x561eb87..0x561eb8a
    *reinterpret_cast<uintptr_t*>(rsi + 0x10) = rax;          // 0x561eb87  mov [rsi+0x10],rax
    // 0x561eb8b  add rsi,0x18                                // 0x561eb8b..0x561eb8e
    rsi = rsi + 0x18;                                         // 0x561eb8b  add rsi,0x18
loc_561eb8f:                                                // 0x561eb8f  loc_561eb8f:
    // 0x561eb8f  add r15,0xC8                                // 0x561eb8f..0x561eb92
    r15 = r15 + 0xC8;                                         // 0x561eb8f  add r15,0xC8
    // 0x561eb96  cmp r15,r8                                  // 0x561eb96..0x561eb98
    // 0x561eb99  je 0x561EAD0                                  ; -> loc_561ead0
    if (r15 == r8) goto loc_561ead0;                          // 0x561eb99  je 0x561EAD0
loc_561eb9f:                                                // 0x561eb9f  loc_561eb9f:
    // 0x561eb9f  mov rax,[r15]                               // 0x561eb9f..0x561eba1
    rax = *reinterpret_cast<uintptr_t*>(r15);                 // 0x561eb9f  mov rax,[r15]
    // 0x561eba2  mov rcx,rax                                 // 0x561eba2..0x561eba4
    rcx = rax;                                                // 0x561eba2  mov rcx,rax
    // 0x561eba5  not rcx                                     // 0x561eba5..0x561eba7
    rcx = ~rcx;                                               // 0x561eba5  not rcx
    // 0x561eba8  mov rdx,0x1000000002807020                  // 0x561eba8..0x561ebaa
    rdx = 0x1000000002807020ui64;                             // 0x561eba8  mov rdx,0x1000000002807020
    // 0x561ebb2  test rcx,rdx                                // 0x561ebb2..0x561ebb4
    // 0x561ebb5  jne short 0x561EB8F                           ; -> loc_561eb8f
    if ((rcx & rdx) != 0) goto loc_561eb8f;                   // 0x561ebb5  jne short 0x561EB8F
    // 0x561ebb7  mov rcx,[r15+8]                             // 0x561ebb7..0x561ebbc
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 8);             // 0x561ebb7  mov rcx,[r15+8]
    // 0x561ebbb  and ecx,0x80                                // 0x561ebbb..0x561ebbd
    eax_ = static_cast<uint32_t>(rcx) & 0x80;                 // 0x561ebbb  and ecx,0x80
    // 0x561ebc1  je short 0x561EB8F                            ; -> loc_561eb8f
    if (eax_ == 0) goto loc_561eb8f;                          // 0x561ebc1  je short 0x561EB8F
    // 0x561ebc3  test al,1                                   // 0x561ebc3..0x561ebc5
    // 0x561ebc5  je 0x561EB10                                  ; -> loc_561eb10
    if (eax_ == 0) goto loc_561eb10;                          // 0x561ebc5  je 0x561EB10
    // 0x561ebcb  mov rcx,[r13+0x240]                         // 0x561ebcb..0x561ebd0
    rcx = *reinterpret_cast<uintptr_t*>(r13 + 0x240);         // 0x561ebcb  mov rcx,[r13+0x240]
    // 0x561ebd2  mov rdx,[r13+0x248]                         // 0x561ebd2..0x561ebd7
    rdx = *reinterpret_cast<uintptr_t*>(r13 + 0x248);         // 0x561ebd2  mov rdx,[r13+0x248]
    // 0x561ebd9  cmp rcx,rdx                                 // 0x561ebd9..0x561ebdb
    // 0x561ebdc  je 0x561EB10                                  ; -> loc_561eb10
    if (rcx == rdx) goto loc_561eb10;                         // 0x561ebdc  je 0x561EB10
    // 0x561ebe2  mov rax,[rbx+0x8B0]                         // 0x561ebe2..0x561ebe7
    rax = *reinterpret_cast<uintptr_t*>(rbx + 0x8B0);         // 0x561ebe2  mov rax,[rbx+0x8B0]
    // 0x561ebe9  test rax,rax                                // 0x561ebe9..0x561ebeb
    // 0x561ebec  je 0x561EB10                                  ; -> loc_561eb10
    if (rax == 0) goto loc_561eb10;                           // 0x561ebec  je 0x561EB10
    // 0x561ebf2  movzx r8d,word ptr [r15+0x10]               // 0x561ebf2..0x561ebf7
    r8 = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(r15 + 0x10));  // 0x561ebf2  movzx r8d,word ptr [r15+0x10]
    // 0x561ebf7  movzx r8d,word ptr [rax+r8*2]               // 0x561ebf7..0x561ebfb
    r8 = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(rax + r8 * 2));  // 0x561ebf7  movzx r8d,word ptr [rax+r8*2]
    // 0x561ebfc  call 0xE93B480                                ; -> sub_e93b480
    rax = sub_e93b480(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), eax_);  // 0x561ebfc  call 0xE93B480
    // 0x561ec01  mov r8,[rbp+0x3240]                         // 0x561ec01..0x561ec06
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x3240);         // 0x561ec01  mov r8,[rbp+0x3240]
    // 0x561ec08  cmp rax,[r13+0x248]                         // 0x561ec08..0x561ec0d
    // 0x561ec0f  jne 0x561EB10                                 ; -> loc_561eb10
    if (rax != *reinterpret_cast<uintptr_t*>(r13 + 0x248)) goto loc_561eb10;  // 0x561ec0f  jne 0x561EB10
    // 0x561ec15  jmp 0x561EB8F                                 ; -> loc_561eb8f
    goto loc_561eb8f;                                         // 0x561ec15  jmp 0x561EB8F
    // Out-of-chunk continuations (targets lie outside [0x561d4a4, 0x561ec1a)).
    // Registers are written back before leaving; each label jumps to L_done.
L_0x563E938:
    goto L_done;
L_0x563EA78:
    goto L_done;
L_0x563EADE:
    goto L_done;
L_0x563ECF7:
    goto L_done;
L_0x563F124:
    goto L_done;
L_0x563F12A:
    goto L_done;
L_0x56201ED:
    goto L_done;
L_0x562024F:
    goto L_done;
L_0x563EAC6:
    goto L_done;
L_0x563E718:
    goto L_done;
L_0x563EAA2:
    goto L_done;
L_0x561D2EC:
    goto L_done;
L_0x561B9AF:
    goto L_done;
L_0x561EE19:
    goto L_done;
L_0x561ED4E:
    goto L_done;
L_0x561E7FB:
    goto L_done;
L_0x561D300:
    goto L_done;
L_0x561BAE8:
    goto L_done;
L_0x561EC1A:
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
// Verbatim call log for 0x561d4a4..0x561ec1a (chunk c30).
0x561d4c6  call 0x655CEA0
0x561d5da  call 0xA78940
0x561d60f  call qword ptr [0xF99FFA0]
0x561d628  call qword ptr [0xF99FFA0]
0x561d659  call 0xEEC6DE0
0x561d8b3  call 0x9D6D0
0x561d8d4  call 0xEEC6DE0
0x561d989  call qword ptr [0xF99FFA0]
0x561d9b7  call qword ptr [0xF99FFA0]
0x561d9e8  call 0xEEC6EC0
0x561da40  call 0xE935700
0x561dd6a  call 0x76A8A0
0x561e3b7  call 0x5693680
0x561e43f  call qword ptr [0xF99FFA0]
0x561e490  call 0xE935700
0x561e4e0  call 0x655CEA0
0x561e525  call 0xE935700
0x561e587  call 0xE935700
0x561e5cc  call 0xE935700
0x561e5f1  call qword ptr [0xF99FFA0]
0x561e642  call 0xE935700
0x561e73a  call 0xE935700
0x561e7df  call 0x9BC830
0x561e7ed  call 0x9BC830
0x561e83f  call 0xE935700
0x561e881  call qword ptr [0xF99FFA0]
0x561e964  call qword ptr [0xF99FFA0]
0x561e98f  call qword ptr [0xF99FFA0]
0x561ea44  call 0xA78940
0x561ea76  call qword ptr [0xF99FFA0]
0x561ea8c  call qword ptr [0xF99FFA0]
0x561ebfc  call 0xE93B480
#endif

} // namespace passes
} // namespace native





