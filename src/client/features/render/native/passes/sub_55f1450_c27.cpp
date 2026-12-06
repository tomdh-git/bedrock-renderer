// LIFT 0x55f1450 size 0x4e144 1.26.62.01 VV frame-graph builder (giant)
// CHUNK 0x5618dbc..0x561a4ec

#include "client/features/render/native/passes/sub_55f1450_c27.h"
#include <cstring>
#include <immintrin.h>
#include <atomic>

namespace native {
namespace passes {

// Helper functions for memory access matching the original
static inline void mem_copy16(uintptr_t dst, uintptr_t src) {
    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 16);
}
static inline void mem_copy8(uintptr_t dst, uintptr_t src) {
    std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 8);
}
static inline uint64_t load64(uintptr_t p) {
    return *reinterpret_cast<const uint64_t*>(p);
}
static inline void store64(uintptr_t p, uint64_t v) {
    *reinterpret_cast<uint64_t*>(p) = v;
}
static inline uint32_t load32(uintptr_t p) {
    return *reinterpret_cast<const uint32_t*>(p);
}
static inline void store32(uintptr_t p, uint32_t v) {
    *reinterpret_cast<uint32_t*>(p) = v;
}
static inline uint16_t load16(uintptr_t p) {
    return *reinterpret_cast<const uint16_t*>(p);
}
static inline void store16(uintptr_t p, uint16_t v) {
    *reinterpret_cast<uint16_t*>(p) = v;
}
static inline uint8_t load8(uintptr_t p) {
    return *reinterpret_cast<const uint8_t*>(p);
}
static inline void store8(uintptr_t p, uint8_t v) {
    *reinterpret_cast<uint8_t*>(p) = v;
}
static inline float load32_float(uintptr_t p) {
    return *reinterpret_cast<const float*>(p);
}
static inline void store_xmm(uintptr_t p, __m128 v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}
static inline __m128 load_xmm(uintptr_t p) {
    __m128 v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 16);
    return v;
}
static inline void store_xmm_u(uintptr_t p, __m128i v) {
    std::memcpy(reinterpret_cast<void*>(p), &v, 16);
}
static inline __m128i load_xmm_u(uintptr_t p) {
    __m128i v;
    std::memcpy(&v, reinterpret_cast<const void*>(p), 16);
    return v;
}
static inline void zero_xmm(uintptr_t p) {
    std::memset(reinterpret_cast<void*>(p), 0, 16);
}

// Bring forward declarations from namespace native into scope
using native::sub_76a8a0;
using native::sub_5694a50;
using native::sub_e935700;
using native::sub_655cea0;
using native::sub_9bc830;
using native::sub_e93b480;
using native::sub_a78940;
using native::sub_eec6de0;
using native::sub_5689800;
using native::sub_9d6d0;
using native::sub_eec6ec0;
using native::sub_563e938;
using native::sub_563e718;
using native::sub_563ead8;
using native::sub_563eaae;
using native::sub_563f10c;
using native::sub_563f118;
using native::sub_5618830;
using native::sub_5618d0c;
using native::sub_5618d3a;
using native::sub_56181fc;
using native::sub_5618206;
using native::sub_561820b;
using native::sub_561b6cb;
using native::sub_561b6ac;
using native::sub_561b6ba;
using native::sub_561b70e;
using native::sub_561b73d;
using native::sub_561a4ec;
using native::sub_561a83a;
using native::sub_561a841;
using native::sub_561a8bc;
using native::sub_561a9a5;
using native::sub_561a2a5;
using native::sub_561a2b9;
using native::sub_561a330;
using native::sub_561a345;
using native::sub_5619f50;
using native::sub_5619f90;
using native::sub_561a00c;
using native::sub_561a01c;
using native::sub_561a094;
using native::sub_561a16a;
using native::sub_561a1c8;
using native::sub_561a4b0;
using native::sub_561a4ec;

// The listing loads the vtable slot / function pointer into RAX immediately
// before every indirect call; the guard dispatch is a plain jmp rax. These
// helpers call the pointer that RAX holds, with the arguments the listing sets.
using GuardFnPtr = uintptr_t(*)(uintptr_t, uintptr_t);
static inline uintptr_t call_rax_target(uintptr_t fn, uintptr_t a, uintptr_t b) {
    return reinterpret_cast<GuardFnPtr>(fn)(a, b);
}
static inline uint8_t call_rax_target_bool(uintptr_t fn, uintptr_t a, uintptr_t b) {
    return reinterpret_cast<uint8_t(*)(uintptr_t, uintptr_t)>(fn)(a, b);
}

static inline void sub_55f1450_chunk_c27(ChunkState_55f1450_c27& s) {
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
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    uintptr_t r10 = s.r10;

    // Flag register (dl) used across multiple branches
    uint8_t dl = 0;
    uint8_t cl = 0;
    uint8_t al = 0;

    // Variables whose initialization may be skipped by gotos
    uint32_t ecx32 = 0;
    uint32_t r8d = 0;
    // ref_inc removed - using _InterlockedIncrement intrinsic directly

    // Frame base: rbp = rsp + 0x80, all memory accessed via [rbp+offset]

    #if 0
// Verbatim call quotes for liftcheck --range 0x55f1450 0x5618dbc 0x561a4ec
0x56190e1  call 0x76A8A0
0x56195de  call qword ptr [0xF99FFA0]
0x561960b  call qword ptr [0xF99FFA0]
0x5619787  call 0x5694A50
0x56197cd  call 0xE935700
0x561980f  call qword ptr [0xF99FFA0]
0x5619860  call 0xE935700
0x56198f5  call 0xE935700
0x5619957  call 0xE935700
0x561999c  call 0xE935700
0x56199c1  call qword ptr [0xF99FFA0]
0x5619a12  call 0xE935700
0x5619a63  call 0x655CEA0
0x5619aa8  call 0xE935700
0x5619b0a  call 0xE935700
0x5619b4f  call 0xE935700
0x5619baf  call 0x9BC830
0x5619bbd  call 0x9BC830
0x5619c32  call qword ptr [0xF99FFA0]
0x5619cb3  call 0x9D6D0
0x5619dd0  call qword ptr [0xF99FFA0]
0x5619dfb  call qword ptr [0xF99FFA0]
0x5619eb4  call 0xA78940
0x5619ee6  call qword ptr [0xF99FFA0]
0x5619efc  call qword ptr [0xF99FFA0]
0x561a06f  call 0xE93B480
0x561a101  call 0xA78940
0x561a13d  call qword ptr [0xF99FFA0]
0x561a15d  call qword ptr [0xF99FFA0]
0x561a18f  call 0xEEC6DE0
0x561a1f8  call 0x5689800
0x561a232  call 0xA78940
0x561a264  call qword ptr [0xF99FFA0]
0x561a27a  call qword ptr [0xF99FFA0]
0x561a297  call 0xEEC6DE0
0x561a2c7  call 0x76A8A0
0x561a340  call 0x655CEA0
0x561a39c  lock inc dword ptr [rax+8]
0x561a45e  call 0xA78940
0x561a490  call qword ptr [0xF99FFA0]
0x561a4a6  call qword ptr [0xF99FFA0]
0x561a4d9  call 0xEEC6DE0
    #endif

    // 0x5618dbc..0x5618e40
    // movaps xmm0,[rbp+0x2440]
    // movaps xmm1,[rbp+0x2450]
    // movaps [rbp+0x2BD0],xmm1
    // movaps [rbp+0x2BC0],xmm0
    // movaps [rbp+0x2C00],xmm0
    // movaps [rbp+0x2C10],xmm1
    // mov qword ptr [rbp+0x2BD0],0
    // mov qword ptr [rbp+0x2BD8],0xF
    // mov byte ptr [rbp+0x2BC0],0
    // movaps xmm0,[rbp+0x2EF0]
    // movaps [rbp+0x2C20],xmm0
    // mov rax,[rbp+0x2F00]
    // mov [rbp+0x2C30],rax
    // lea rax,[rbp+0x2EF8]
    // movdqu [rax],xmm15
    // lea rax,[rbp+0x2C10]
    // movdqu [rax+0x28],xmm15
    // mov qword ptr [rax+0x38],0
    // movzx eax,byte ptr [rbp+0x2F20]
    // movzx ecx,byte ptr [rbp+0x2F50]
    // mov [rbp+0x2C50],al
    // mov byte ptr [rbp+0x2C80],0
    // cmp cl,1
    // jne short 0x5618EA5
    __m128 xmm0 = load_xmm(rbp + 0x2440);
    __m128 xmm1 = load_xmm(rbp + 0x2450);
    store_xmm(rbp + 0x2BD0, xmm1);
    store_xmm(rbp + 0x2BC0, xmm0);
    store_xmm(rbp + 0x2C00, xmm0);
    store_xmm(rbp + 0x2C10, xmm1);
    store64(rbp + 0x2BD0, 0);
    store64(rbp + 0x2BD8, 0xF);
    store8(rbp + 0x2BC0, 0);
    xmm0 = load_xmm(rbp + 0x2EF0);
    store_xmm(rbp + 0x2C20, xmm0);
    rax = load64(rbp + 0x2F00);
    store64(rbp + 0x2C30, rax);
    // lea rax,[rbp+0x2EF8]; movdqu [rax],xmm15 (xmm15 = zero)
    zero_xmm(rbp + 0x2EF8);
    // lea rax,[rbp+0x2C10]; movdqu [rax+0x28],xmm15
    zero_xmm(rbp + 0x2C10 + 0x28);
    store64(rbp + 0x2C10 + 0x38, 0);
    al = load8(rbp + 0x2F20);
    cl = load8(rbp + 0x2F50);
    store8(rbp + 0x2C50, al);
    store8(rbp + 0x2C80, 0);
    if (cl != 1) goto L_0x5618ea5;

    // 0x5618e60..0x5618ea5
    // mov rax,[rbp+0x2F48]
    // mov qword ptr [rbp+0x2F48],0
    // movups xmm0,[rbp+0x2F28]
    // movups xmm1,[rbp+0x2F38]
    // movups [rbp+0x2C58],xmm0
    // movdqu [rbp+0x2F38],xmm15
    // movups [rbp+0x2C68],xmm1
    // mov [rbp+0x2C78],rax
    // mov byte ptr [rbp+0x2C80],1
    rax = load64(rbp + 0x2F48);
    store64(rbp + 0x2F48, 0);
    xmm0 = load_xmm(rbp + 0x2F28);
    xmm1 = load_xmm(rbp + 0x2F38);
    store_xmm(rbp + 0x2C58, xmm0);
    zero_xmm(rbp + 0x2F38);
    store_xmm(rbp + 0x2C68, xmm1);
    store64(rbp + 0x2C78, rax);
    store8(rbp + 0x2C80, 1);

L_0x5618ea5: // from 0x5618e5e
    // 0x5618ea5..0x5618fcd
    // lea rcx,[rbp+0x3108]
    // movups xmm0,[rcx-0x1B0]
    // lea rdx,[rbp+0x2C10]
    // movups [rdx+0x78],xmm0
    // movups xmm0,[rbp+0x2F68]
    // movups xmm1,[rbp+0x2F78]
    // movups xmm2,[rbp+0x2F88]
    // movups xmm3,[rbp+0x2F98]
    // movups [rbp+0x2C98],xmm0
    // movups [rbp+0x2CA8],xmm1
    // movups [rbp+0x2CB8],xmm2
    // movups [rbp+0x2CC8],xmm3
    // movups xmm0,[rbp+0x2FA8]
    // movups [rbp+0x2CD8],xmm0
    // movups xmm0,[rbp+0x2FB8]
    // movups [rbp+0x2CE8],xmm0
    // movups xmm0,[rbp+0x2FC8]
    // movups [rbp+0x2CF8],xmm0
    // movups xmm0,[rbp+0x2FD8]
    // movups [rbp+0x2D08],xmm0
    // mov eax,[rcx-0x110]
    // mov [rdx+0x118],eax
    // movups xmm0,[rcx-0x120]
    // movups [rdx+0x108],xmm0
    // movups xmm0,[rbp+0x2FFC]
    // movups xmm1,[rbp+0x300C]
    // movups [rbp+0x2D2C],xmm0
    // movups [rbp+0x2D3C],xmm1
    // movups xmm0,[rbp+0x301C]
    // movups [rbp+0x2D4C],xmm0
    // movups xmm0,[rbp+0x302C]
    // movups [rbp+0x2D5C],xmm0
    // movups xmm0,[rbp+0x303C]
    // movups [rbp+0x2D6C],xmm0
    // movups xmm0,[rbp+0x304C]
    // movups [rbp+0x2D7C],xmm0
    // movups xmm0,[rbp+0x305C]
    // movups [rbp+0x2D8C],xmm0
    // movups xmm0,[rbp+0x306C]
    // movups [rbp+0x2D9C],xmm0
    // movups xmm0,[rcx-0x8C]
    // movups [rdx+0x19C],xmm0
    // mov byte ptr [rbp+0x2E34],0
    rcx = rbp + 0x3108;
    xmm0 = load_xmm(rcx - 0x1B0);
    rdx = rbp + 0x2C10;
    store_xmm(rdx + 0x78, xmm0);
    xmm0 = load_xmm(rbp + 0x2F68);
    xmm1 = load_xmm(rbp + 0x2F78);
    __m128 xmm2 = load_xmm(rbp + 0x2F88);
    __m128 xmm3 = load_xmm(rbp + 0x2F98);
    store_xmm(rbp + 0x2C98, xmm0);
    store_xmm(rbp + 0x2CA8, xmm1);
    store_xmm(rbp + 0x2CB8, xmm2);
    store_xmm(rbp + 0x2CC8, xmm3);
    xmm0 = load_xmm(rbp + 0x2FA8);
    store_xmm(rbp + 0x2CD8, xmm0);
    xmm0 = load_xmm(rbp + 0x2FB8);
    store_xmm(rbp + 0x2CE8, xmm0);
    xmm0 = load_xmm(rbp + 0x2FC8);
    store_xmm(rbp + 0x2CF8, xmm0);
    xmm0 = load_xmm(rbp + 0x2FD8);
    store_xmm(rbp + 0x2D08, xmm0);
    uint32_t eax = load32(rcx - 0x110);
    store32(rdx + 0x118, eax);
    xmm0 = load_xmm(rcx - 0x120);
    store_xmm(rdx + 0x108, xmm0);
    xmm0 = load_xmm(rbp + 0x2FFC);
    xmm1 = load_xmm(rbp + 0x300C);
    store_xmm(rbp + 0x2D2C, xmm0);
    store_xmm(rbp + 0x2D3C, xmm1);
    xmm0 = load_xmm(rbp + 0x301C);
    store_xmm(rbp + 0x2D4C, xmm0);
    xmm0 = load_xmm(rbp + 0x302C);
    store_xmm(rbp + 0x2D5C, xmm0);
    xmm0 = load_xmm(rbp + 0x303C);
    store_xmm(rbp + 0x2D6C, xmm0);
    xmm0 = load_xmm(rbp + 0x304C);
    store_xmm(rbp + 0x2D7C, xmm0);
    xmm0 = load_xmm(rbp + 0x305C);
    store_xmm(rbp + 0x2D8C, xmm0);
    xmm0 = load_xmm(rbp + 0x306C);
    store_xmm(rbp + 0x2D9C, xmm0);
    xmm0 = load_xmm(rcx - 0x8C);
    store_xmm(rdx + 0x19C, xmm0);
    store8(rbp + 0x2E34, 0);

    // 0x5618fcd..0x5619063
    // cmp byte ptr [rbp+0x3104],1
    // jne 0x5619063
    // lea rax,[rbp+0x3108]
    // movups xmm0,[rax-0x7C]
    // movups xmm1,[rax-0x6C]
    // movups [rdx+0x1BC],xmm1
    // movups [rdx+0x1AC],xmm0
    // mov byte ptr [rbp+0x2DF0],0
    // cmp byte ptr [rbp+0x30C0],1
    // jne short 0x5619029
    // movzx eax,byte ptr [rbp+0x30AC]
    // mov [rbp+0x2DDC],al
    // movaps xmm0,[rbp+0x30B0]
    // movaps [rbp+0x2DE0],xmm0
    // mov byte ptr [rbp+0x2DF0],1
    if (load8(rbp + 0x3104) != 1) goto L_0x5619063;
    rax = rbp + 0x3108;
    xmm0 = load_xmm(rax - 0x7C);
    xmm1 = load_xmm(rax - 0x6C);
    store_xmm(rdx + 0x1BC, xmm1);
    store_xmm(rdx + 0x1AC, xmm0);
    store8(rbp + 0x2DF0, 0);
    if (load8(rbp + 0x30C0) != 1) goto L_0x5619029;
    al = load8(rbp + 0x30AC);
    store8(rbp + 0x2DDC, al);
    xmm0 = load_xmm(rbp + 0x30B0);
    store_xmm(rbp + 0x2DE0, xmm0);
    store8(rbp + 0x2DF0, 1);

L_0x5619029: // from 0x5619005
    // 0x5619029..0x5619063
    // lea rax,[rbp+0x3108]
    // movups xmm0,[rax-0x44]
    // movups xmm1,[rax-0x34]
    // movups xmm2,[rax-0x24]
    // movups xmm3,[rax-0x16]
    // movups [rdx+0x212],xmm3
    // movups [rdx+0x204],xmm2
    // movups [rdx+0x1F4],xmm1
    // movups [rdx+0x1E4],xmm0
    // mov byte ptr [rbp+0x2E34],1
    rax = rbp + 0x3108;
    xmm0 = load_xmm(rax - 0x44);
    xmm1 = load_xmm(rax - 0x34);
    xmm2 = load_xmm(rax - 0x24);
    xmm3 = load_xmm(rax - 0x16);
    store_xmm(rdx + 0x212, xmm3);
    store_xmm(rdx + 0x204, xmm2);
    store_xmm(rdx + 0x1F4, xmm1);
    store_xmm(rdx + 0x1E4, xmm0);
    store8(rbp + 0x2E34, 1);

L_0x5619063: // from 0x5618fd4
    // 0x5619063..0x56190e7
    // mov qword ptr [rbp+0x2E60],0
    // lea rax,[rbp+0x3110]
    // movupd xmm0,[rax]
    // movups xmm1,[rax+0x10]
    // movups [rdx+0x240],xmm1
    // movupd [rdx+0x230],xmm0
    // mov qword ptr [rbp+0x3120],0
    // mov qword ptr [rbp+0x3128],0xF
    // mov byte ptr [rbp+0x3110],0
    // mov rax,[rbp+0x3108]
    // mov [rbp+0x2E38],rax
    // lea rax,[0xF25B940]
    // mov [rbp+0x2E68],rax
    // lea rax,[rbp+0x2E68]
    // mov [rbp+0x2EA0],rax
    // lea rcx,[rbp+0x31C0]
    // lea rdx,[rbp+0x2EC0]
    // call 0x76A8A0
    store64(rbp + 0x2E60, 0);
    rax = rbp + 0x3110;
    // movupd xmm0,[rax] - load 8 bytes as xmm low qword
    __m128 xmm0_pd = load_xmm(rax); // using 16-byte load for movupd
    xmm1 = load_xmm(rax + 0x10);
    store_xmm(rdx + 0x240, xmm1);
    // movupd [rdx+0x230],xmm0 - store 8 bytes
    std::memcpy(reinterpret_cast<void*>(rdx + 0x230), &xmm0_pd, 8);
    store64(rbp + 0x3120, 0);
    store64(rbp + 0x3128, 0xF);
    store8(rbp + 0x3110, 0);
    rax = load64(rbp + 0x3108);
    store64(rbp + 0x2E38, rax);
    rax = 0xF25B940; // data_f25b940
    store64(rbp + 0x2E68, rax);
    rax = rbp + 0x2E68;
    store64(rbp + 0x2EA0, rax);
    rcx = rbp + 0x31C0;
    rdx = rbp + 0x2EC0;
    native::sub_76a8a0(rcx, rdx); // 0x56190e1  call 0x76A8A0

    // 0x56190e7..0x5619144
    // nop
    // mov rax,[rbp+0x31C0]
    // mov rdx,[rbp+0x31C8]
    // mov rcx,[rbp+0x31E0]
    // mov qword ptr [rbp+0x31E0],0xF
    // mov byte ptr [rbp+0x31C8],0
    // mov qword ptr [rbp+0x31A8],0
    // mov [rbp+0x3188],rdx
    // mov [rbp+0x3180],rax
    // mov qword ptr [rbp+0x3198],0
    // mov qword ptr [rbp+0x31A0],0xF
    // mov byte ptr [rbp+0x3188],0
    rax = load64(rbp + 0x31C0);
    rdx = load64(rbp + 0x31C8);
    rcx = load64(rbp + 0x31E0);
    store64(rbp + 0x31E0, 0xF);
    store8(rbp + 0x31C8, 0);
    store64(rbp + 0x31A8, 0);
    store64(rbp + 0x3188, rdx);
    store64(rbp + 0x3180, rax);
    store64(rbp + 0x3198, 0);
    store64(rbp + 0x31A0, 0xF);
    store8(rbp + 0x3188, 0);

    // 0x5619144..0x5619274
    // movups xmm0,[rbp+0x1E20]
    // movups xmm1,[rbp+0x1E30]
    // movups xmm2,[rbp+0x1E40]
    // lea r9,[rbp+0x24E8]
    // movups [r9-0x58],xmm2
    // movups [r9-0x68],xmm1
    // movups [r9-0x78],xmm0
    // mov r8,[rbp+0x2610]
    // mov [r9-0x28],r8
    // movaps xmm0,[rbp+0x25F0]
    // movaps xmm1,[rbp+0x2600]
    // movups [r9-0x38],xmm1
    // movups [r9-0x48],xmm0
    // mov byte ptr [rbp+0x24C8],1
    // movups xmm0,[rbp+0x2290]
    // movups xmm1,[rbp+0x22A0]
    // movups xmm2,[rbp+0x22B0]
    // movups [r9+8],xmm2
    // movups [r9-8],xmm1
    // movups [r9-0x18],xmm0
    // movaps xmm0,[rbp+0x20D0]
    // movaps xmm1,[rbp+0x20E0]
    // movaps xmm2,[rbp+0x20F0]
    // movups [r9+0x38],xmm2
    // movups [r9+0x28],xmm1
    // movups [r9+0x18],xmm0
    // movups xmm0,[rbp+0x2080]
    // movups xmm1,[rbp+0x2090]
    // movups xmm2,[rbp+0x20A0]
    // movups [r9+0x68],xmm2
    // movups [r9+0x58],xmm1
    // movups [r9+0x48],xmm0
    // lea r10,[rbp+0x1F28]
    // mov r8,[r10+0x10]
    // mov [r9+0x88],r8
    // movups xmm0,[r10]
    // movups [r9+0x78],xmm0
    // mov r8,[rbp+0x1F20]
    // mov [r9+0xA0],r8
    // movups xmm0,[rbp+0x1F10]
    // movups [r9+0x90],xmm0
    // movups xmm0,[rbp+0x2770]
    // movups [r9+0xA8],xmm0
    // mov r8,[rbp+0x2630]
    // mov [r9+0xC8],r8
    // movups xmm0,[rbp+0x2620]
    // movups [r9+0xB8],xmm0
    // mov qword ptr [rbp+0x2468],0
    xmm0 = load_xmm(rbp + 0x1E20);
    xmm1 = load_xmm(rbp + 0x1E30);
    xmm2 = load_xmm(rbp + 0x1E40);
    r9 = rbp + 0x24E8;
    store_xmm(r9 - 0x58, xmm2);
    store_xmm(r9 - 0x68, xmm1);
    store_xmm(r9 - 0x78, xmm0);
    r8 = load64(rbp + 0x2610);
    store64(r9 - 0x28, r8);
    xmm0 = load_xmm(rbp + 0x25F0);
    xmm1 = load_xmm(rbp + 0x2600);
    store_xmm(r9 - 0x38, xmm1);
    store_xmm(r9 - 0x48, xmm0);
    store8(rbp + 0x24C8, 1);
    xmm0 = load_xmm(rbp + 0x2290);
    xmm1 = load_xmm(rbp + 0x22A0);
    xmm2 = load_xmm(rbp + 0x22B0);
    store_xmm(r9 + 8, xmm2);
    store_xmm(r9 - 8, xmm1);
    store_xmm(r9 - 0x18, xmm0);
    xmm0 = load_xmm(rbp + 0x20D0);
    xmm1 = load_xmm(rbp + 0x20E0);
    xmm2 = load_xmm(rbp + 0x20F0);
    store_xmm(r9 + 0x38, xmm2);
    store_xmm(r9 + 0x28, xmm1);
    store_xmm(r9 + 0x18, xmm0);
    xmm0 = load_xmm(rbp + 0x2080);
    xmm1 = load_xmm(rbp + 0x2090);
    xmm2 = load_xmm(rbp + 0x20A0);
    store_xmm(r9 + 0x68, xmm2);
    store_xmm(r9 + 0x58, xmm1);
    store_xmm(r9 + 0x48, xmm0);
    r10 = rbp + 0x1F28;
    r8 = load64(r10 + 0x10);
    store64(r9 + 0x88, r8);
    xmm0 = load_xmm(r10);
    store_xmm(r9 + 0x78, xmm0);
    r8 = load64(rbp + 0x1F20);
    store64(r9 + 0xA0, r8);
    xmm0 = load_xmm(rbp + 0x1F10);
    store_xmm(r9 + 0x90, xmm0);
    xmm0 = load_xmm(rbp + 0x2770);
    store_xmm(r9 + 0xA8, xmm0);
    r8 = load64(rbp + 0x2630);
    store64(r9 + 0xC8, r8);
    xmm0 = load_xmm(rbp + 0x2620);
    store_xmm(r9 + 0xB8, xmm0);
    store64(rbp + 0x2468, 0);

    // 0x5619274..0x5619305
    // mov [rbp+0x2448],rdx
    // movups xmm0,[rbp+0x31D0]
    // mov rdx,[rbp+0x31D0]
    // mov qword ptr [rbp+0x31D8],0
    // mov [rbp+0x3190],rdx
    // movups [rbp+0x2450],xmm0
    // mov [rbp+0x2460],rcx
    // mov [rbp+0x2440],rax
    // movaps xmm0,[rbp+0x2C00]
    // movaps xmm1,[rbp+0x2C10]
    // movaps [rbp+0x27A0],xmm0
    // movaps [rbp+0x27B0],xmm1
    // mov qword ptr [rbp+0x2C10],0
    // mov qword ptr [rbp+0x2C18],0xF
    // mov byte ptr [rbp+0x2C00],0
    store64(rbp + 0x2448, rdx);
    xmm0 = load_xmm(rbp + 0x31D0);
    rdx = load64(rbp + 0x31D0);
    store64(rbp + 0x31D8, 0);
    store64(rbp + 0x3190, rdx);
    store_xmm(rbp + 0x2450, xmm0);
    store64(rbp + 0x2460, rcx);
    store64(rbp + 0x2440, rax);
    xmm0 = load_xmm(rbp + 0x2C00);
    xmm1 = load_xmm(rbp + 0x2C10);
    store_xmm(rbp + 0x27A0, xmm0);
    store_xmm(rbp + 0x27B0, xmm1);
    store64(rbp + 0x2C10, 0);
    store64(rbp + 0x2C18, 0xF);
    store8(rbp + 0x2C00, 0);

    // 0x5619305..0x5619391
    // movaps xmm0,[rbp+0x2C20]
    // movaps [rbp+0x27C0],xmm0
    // mov rax,[rbp+0x2C30]
    // mov [rbp+0x27D0],rax
    // lea rax,[rbp+0x2C28]
    // movdqu [rax],xmm15
    // lea rax,[rbp+0x2888]
    // movdqu [rax-0xB0],xmm15
    // mov qword ptr [rax-0xA0],0
    // movzx eax,byte ptr [rbp+0x2C50]
    // movzx ecx,byte ptr [rbp+0x2C80]
    // mov [rbp+0x27F0],al
    // mov byte ptr [rbp+0x2820],0
    // cmp cl,1
    // jne short 0x5619391
    xmm0 = load_xmm(rbp + 0x2C20);
    store_xmm(rbp + 0x27C0, xmm0);
    rax = load64(rbp + 0x2C30);
    store64(rbp + 0x27D0, rax);
    zero_xmm(rbp + 0x2C28);
    zero_xmm(rbp + 0x2888 - 0xB0);
    store64(rbp + 0x2888 - 0xA0, 0);
    al = load8(rbp + 0x2C50);
    cl = load8(rbp + 0x2C80);
    store8(rbp + 0x27F0, al);
    store8(rbp + 0x2820, 0);
    if (cl != 1) goto L_0x5619391;

    // 0x561934c..0x5619391
    // mov rax,[rbp+0x2C78]
    // mov qword ptr [rbp+0x2C78],0
    // movups xmm0,[rbp+0x2C58]
    // movups xmm1,[rbp+0x2C68]
    // movups [rbp+0x27F8],xmm0
    // movdqu [rbp+0x2C68],xmm15
    // movups [rbp+0x2808],xmm1
    // mov [rbp+0x2818],rax
    // mov byte ptr [rbp+0x2820],1
    rax = load64(rbp + 0x2C78);
    store64(rbp + 0x2C78, 0);
    xmm0 = load_xmm(rbp + 0x2C58);
    xmm1 = load_xmm(rbp + 0x2C68);
    store_xmm(rbp + 0x27F8, xmm0);
    zero_xmm(rbp + 0x2C68);
    store_xmm(rbp + 0x2808, xmm1);
    store64(rbp + 0x2818, rax);
    store8(rbp + 0x2820, 1);

L_0x5619391: // from 0x561934a
    // 0x5619391..0x56194b0
    // lea rdx,[rbp+0x2C10]
    // movups xmm0,[rdx+0x78]
    // lea rcx,[rbp+0x2888]
    // movups [rcx-0x60],xmm0
    // movups xmm0,[rbp+0x2C98]
    // movups xmm1,[rbp+0x2CA8]
    // movups xmm2,[rbp+0x2CB8]
    // movups xmm3,[rbp+0x2CC8]
    // movups [rbp+0x2838],xmm0
    // movups [rbp+0x2848],xmm1
    // movups [rbp+0x2858],xmm2
    // movups [rbp+0x2868],xmm3
    // movups xmm0,[rbp+0x2CD8]
    // movups [rbp+0x2878],xmm0
    // movups xmm0,[rbp+0x2CE8]
    // movups [rbp+0x2888],xmm0
    // movups xmm0,[rbp+0x2CF8]
    // movups [rbp+0x2898],xmm0
    // movups xmm0,[rbp+0x2D08]
    // movups [rbp+0x28A8],xmm0
    // mov eax,[rdx+0x118]
    // mov [rcx+0x40],eax
    // movups xmm0,[rdx+0x108]
    // movups [rcx+0x30],xmm0
    // movups xmm0,[rbp+0x2D2C]
    // movups xmm1,[rbp+0x2D3C]
    // movups [rbp+0x28CC],xmm0
    // movups [rbp+0x28DC],xmm1
    // movups xmm0,[rbp+0x2D4C]
    // movups [rbp+0x28EC],xmm0
    // movups xmm0,[rbp+0x2D5C]
    // movups [rbp+0x28FC],xmm0
    // movups xmm0,[rbp+0x2D6C]
    // movups [rbp+0x290C],xmm0
    // movups xmm0,[rbp+0x2D7C]
    // movups [rbp+0x291C],xmm0
    // movups xmm0,[rbp+0x2D8C]
    // movups [rbp+0x292C],xmm0
    // movups xmm0,[rbp+0x2D9C]
    // movups [rbp+0x293C],xmm0
    // movups xmm0,[rdx+0x19C]
    // movups [rcx+0xC4],xmm0
    // mov byte ptr [rbp+0x29D4],0
    rdx = rbp + 0x2C10;
    xmm0 = load_xmm(rdx + 0x78);
    rcx = rbp + 0x2888;
    store_xmm(rcx - 0x60, xmm0);
    xmm0 = load_xmm(rbp + 0x2C98);
    xmm1 = load_xmm(rbp + 0x2CA8);
    xmm2 = load_xmm(rbp + 0x2CB8);
    xmm3 = load_xmm(rbp + 0x2CC8);
    store_xmm(rbp + 0x2838, xmm0);
    store_xmm(rbp + 0x2848, xmm1);
    store_xmm(rbp + 0x2858, xmm2);
    store_xmm(rbp + 0x2868, xmm3);
    xmm0 = load_xmm(rbp + 0x2CD8);
    store_xmm(rbp + 0x2878, xmm0);
    xmm0 = load_xmm(rbp + 0x2CE8);
    store_xmm(rbp + 0x2888, xmm0);
    xmm0 = load_xmm(rbp + 0x2CF8);
    store_xmm(rbp + 0x2898, xmm0);
    xmm0 = load_xmm(rbp + 0x2D08);
    store_xmm(rbp + 0x28A8, xmm0);
    eax = load32(rdx + 0x118);
    store32(rcx + 0x40, eax);
    xmm0 = load_xmm(rdx + 0x108);
    store_xmm(rcx + 0x30, xmm0);
    xmm0 = load_xmm(rbp + 0x2D2C);
    xmm1 = load_xmm(rbp + 0x2D3C);
    store_xmm(rbp + 0x28CC, xmm0);
    store_xmm(rbp + 0x28DC, xmm1);
    xmm0 = load_xmm(rbp + 0x2D4C);
    store_xmm(rbp + 0x28EC, xmm0);
    xmm0 = load_xmm(rbp + 0x2D5C);
    store_xmm(rbp + 0x28FC, xmm0);
    xmm0 = load_xmm(rbp + 0x2D6C);
    store_xmm(rbp + 0x290C, xmm0);
    xmm0 = load_xmm(rbp + 0x2D7C);
    store_xmm(rbp + 0x291C, xmm0);
    xmm0 = load_xmm(rbp + 0x2D8C);
    store_xmm(rbp + 0x292C, xmm0);
    xmm0 = load_xmm(rbp + 0x2D9C);
    store_xmm(rbp + 0x293C, xmm0);
    xmm0 = load_xmm(rdx + 0x19C);
    store_xmm(rcx + 0xC4, xmm0);
    store8(rbp + 0x29D4, 0);

    // 0x56194b0..0x561954a
    // cmp byte ptr [rbp+0x2E34],1
    // jne 0x561954A
    // movups xmm0,[rdx+0x1AC]
    // movups xmm1,[rdx+0x1BC]
    // movups [rcx+0xE4],xmm1
    // movups [rcx+0xD4],xmm0
    // mov byte ptr [rbp+0x2990],0
    // cmp byte ptr [rbp+0x2DF0],1
    // jne short 0x561950B
    // movzx eax,byte ptr [rbp+0x2DDC]
    // mov [rbp+0x297C],al
    // movaps xmm0,[rbp+0x2DE0]
    // movaps [rbp+0x2980],xmm0
    // mov byte ptr [rbp+0x2990],1
    if (load8(rbp + 0x2E34) != 1) goto L_0x561954a;
    xmm0 = load_xmm(rdx + 0x1AC);
    xmm1 = load_xmm(rdx + 0x1BC);
    store_xmm(rcx + 0xE4, xmm1);
    store_xmm(rcx + 0xD4, xmm0);
    store8(rbp + 0x2990, 0);
    if (load8(rbp + 0x2DF0) != 1) goto L_0x561950b;
    al = load8(rbp + 0x2DDC);
    store8(rbp + 0x297C, al);
    xmm0 = load_xmm(rbp + 0x2DE0);
    store_xmm(rbp + 0x2980, xmm0);
    store8(rbp + 0x2990, 1);

L_0x561950b: // from 0x56194e7
    // 0x561950b..0x561954a
    // movups xmm0,[rdx+0x1E4]
    // movups xmm1,[rdx+0x1F4]
    // movups xmm2,[rdx+0x204]
    // movups xmm3,[rdx+0x212]
    // movups [rcx+0x13A],xmm3
    // movups [rcx+0x12C],xmm2
    // movups [rcx+0x11C],xmm1
    // movups [rcx+0x10C],xmm0
    // mov byte ptr [rbp+0x29D4],1
    xmm0 = load_xmm(rdx + 0x1E4);
    xmm1 = load_xmm(rdx + 0x1F4);
    xmm2 = load_xmm(rdx + 0x204);
    xmm3 = load_xmm(rdx + 0x212);
    store_xmm(rcx + 0x13A, xmm3);
    store_xmm(rcx + 0x12C, xmm2);
    store_xmm(rcx + 0x11C, xmm1);
    store_xmm(rcx + 0x10C, xmm0);
    store8(rbp + 0x29D4, 1);

L_0x561954a: // from 0x56194b7
    // 0x561954a..0x561961c
    // mov qword ptr [rbp+0x2A00],0
    // movups xmm0,[rdx+0x230]
    // movups xmm1,[rdx+0x240]
    // movups [rcx+0x168],xmm1
    // movups [rcx+0x158],xmm0
    // mov qword ptr [rbp+0x2E50],0
    // mov qword ptr [rbp+0x2E58],0xF
    // mov byte ptr [rbp+0x2E40],0
    // mov rax,[rbp+0x2E38]
    // mov rcx,[rbp+0x2EA0]
    // mov [rbp+0x29D8],rax
    // mov qword ptr [rbp+0x2A40],0
    // test rcx,rcx
    // je short 0x561961C
    // lea rax,[rbp+0x2E68]
    // cmp rcx,rax
    // je short 0x56195D0
    // mov [rbp+0x2A40],rcx
    // jmp short 0x5619611
    store64(rbp + 0x2A00, 0);
    xmm0 = load_xmm(rdx + 0x230);
    xmm1 = load_xmm(rdx + 0x240);
    store_xmm(rcx + 0x168, xmm1);
    store_xmm(rcx + 0x158, xmm0);
    store64(rbp + 0x2E50, 0);
    store64(rbp + 0x2E58, 0xF);
    store8(rbp + 0x2E40, 0);
    rax = load64(rbp + 0x2E38);
    rcx = load64(rbp + 0x2EA0);
    store64(rbp + 0x29D8, rax);
    store64(rbp + 0x2A40, 0);
    if (rcx == 0) goto L_0x561961c;
    rax = rbp + 0x2E68;
    if (rcx == rax) goto L_0x56195d0;
    store64(rbp + 0x2A40, rcx);
    goto L_0x5619611;

L_0x56195d0: // from 0x56195bd
    // 0x56195d0..0x5619611
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // lea rdx,[rbp+0x2A08]
    // call qword ptr [0xF99FFA0]
    // mov [rbp+0x2A40],rax
    // mov rcx,[rbp+0x2EA0]
    // test rcx,rcx
    // je short 0x561961C
    // lea rax,[rbp+0x2E68]
    // cmp rcx,rax
    // setne dl
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]
    rax = load64(rcx);
    rax = load64(rax + 8);
    rdx = rbp + 0x2A08;
    rax = call_rax_target(rax, rcx, rdx); // 0x56195de  call qword ptr [0xF99FFA0]
    store64(rbp + 0x2A40, rax);
    rcx = load64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x561961c;
    rax = rbp + 0x2E68;
    {
        uint8_t dl = (rcx != rax);
        rax = load64(rcx);
        rax = load64(rax + 0x20);
        (void)call_rax_target(rax, rcx, rdx); // 0x561960b  call qword ptr [0xF99FFA0]
    }

L_0x5619611: // from 0x56195c6
    // mov qword ptr [rbp+0x2EA0],0
    store64(rbp + 0x2EA0, 0);

L_0x561961c: // from 0x56195b1, 0x56195f5
    // 0x561961c..0x5619784
    // mov qword ptr [rbp+0x2A70],0
    // lea rdx,[rbp+0x24E8]
    // movups xmm0,[rdx-0xA0]
    // movups xmm1,[rdx-0x90]
    // lea rax,[rbp+0x2A50]
    // movups [rax+0x10],xmm1
    // movups [rax],xmm0
    // mov qword ptr [rbp+0x2458],0
    // mov qword ptr [rbp+0x2460],0xF
    // mov byte ptr [rbp+0x2448],0
    // mov rax,[rbp+0x2440]
    // mov [rbp+0x2A48],rax
    // movups xmm0,[rdx-0x78]
    // movups xmm1,[rdx-0x68]
    // movups xmm2,[rdx-0x58]
    // lea rax,[rbp+0x2A78]
    // movups [rax+0x20],xmm2
    // movups [rax+0x10],xmm1
    // movups [rax],xmm0
    // movups xmm0,[rdx-0x48]
    // movups xmm1,[rdx-0x38]
    // movups xmm2,[rdx-0x28]
    // lea rax,[rbp+0x2AA8]
    // movups [rax+0x20],xmm2
    // movups [rax+0x10],xmm1
    // movups [rax],xmm0
    // movups xmm0,[rdx-0x18]
    // movups xmm1,[rdx-8]
    // movups xmm2,[rdx+8]
    // lea rax,[rbp+0x2AD8]
    // movups [rax+0x20],xmm2
    // movups [rax+0x10],xmm1
    // movups [rax],xmm0
    // movups xmm0,[rdx+0x18]
    // movups xmm1,[rdx+0x28]
    // movups xmm2,[rdx+0x38]
    // lea rax,[rbp+0x2B08]
    // movups [rax+0x20],xmm2
    // movups [rax+0x10],xmm1
    // movups [rax],xmm0
    // movups xmm0,[rdx+0x48]
    // movups xmm1,[rdx+0x58]
    // movups xmm2,[rdx+0x68]
    // lea rcx,[rbp+0x2888]
    // movups [rcx+0x2D0],xmm2
    // movups [rcx+0x2C0],xmm1
    // movups [rcx+0x2B0],xmm0
    // mov rax,[rdx+0x88]
    // mov [rcx+0x2F0],rax
    // movups xmm0,[rdx+0x78]
    // movups [rcx+0x2E0],xmm0
    // mov rax,[rdx+0xA0]
    // mov [rcx+0x308],rax
    // movups xmm0,[rdx+0x90]
    // movups [rcx+0x2F8],xmm0
    // movups xmm0,[rdx+0xA8]
    // movups [rcx+0x310],xmm0
    // mov rax,[rdx+0xC8]
    // mov [rcx+0x330],rax
    // movupd xmm0,[rdx+0xB8]
    // movupd [rcx+0x320],xmm0
    // mov rcx,[rbp+0x3260]
    // lea rdx,[rbp+0x27A0]
    // xor r8d,r8d
    // call 0x5694A50
    store64(rbp + 0x2A70, 0);
    rdx = rbp + 0x24E8;
    xmm0 = load_xmm(rdx - 0xA0);
    xmm1 = load_xmm(rdx - 0x90);
    rax = rbp + 0x2A50;
    store_xmm(rax + 0x10, xmm1);
    store_xmm(rax, xmm0);
    store64(rbp + 0x2458, 0);
    store64(rbp + 0x2460, 0xF);
    store8(rbp + 0x2448, 0);
    rax = load64(rbp + 0x2440);
    store64(rbp + 0x2A48, rax);
    xmm0 = load_xmm(rdx - 0x78);
    xmm1 = load_xmm(rdx - 0x68);
    xmm2 = load_xmm(rdx - 0x58);
    rax = rbp + 0x2A78;
    store_xmm(rax + 0x20, xmm2);
    store_xmm(rax + 0x10, xmm1);
    store_xmm(rax, xmm0);
    xmm0 = load_xmm(rdx - 0x48);
    xmm1 = load_xmm(rdx - 0x38);
    xmm2 = load_xmm(rdx - 0x28);
    rax = rbp + 0x2AA8;
    store_xmm(rax + 0x20, xmm2);
    store_xmm(rax + 0x10, xmm1);
    store_xmm(rax, xmm0);
    xmm0 = load_xmm(rdx - 0x18);
    xmm1 = load_xmm(rdx - 8);
    xmm2 = load_xmm(rdx + 8);
    rax = rbp + 0x2AD8;
    store_xmm(rax + 0x20, xmm2);
    store_xmm(rax + 0x10, xmm1);
    store_xmm(rax, xmm0);
    xmm0 = load_xmm(rdx + 0x18);
    xmm1 = load_xmm(rdx + 0x28);
    xmm2 = load_xmm(rdx + 0x38);
    rax = rbp + 0x2B08;
    store_xmm(rax + 0x20, xmm2);
    store_xmm(rax + 0x10, xmm1);
    store_xmm(rax, xmm0);
    xmm0 = load_xmm(rdx + 0x48);
    xmm1 = load_xmm(rdx + 0x58);
    xmm2 = load_xmm(rdx + 0x68);
    rcx = rbp + 0x2888;
    store_xmm(rcx + 0x2D0, xmm2);
    store_xmm(rcx + 0x2C0, xmm1);
    store_xmm(rcx + 0x2B0, xmm0);
    rax = load64(rdx + 0x88);
    store64(rcx + 0x2F0, rax);
    xmm0 = load_xmm(rdx + 0x78);
    store_xmm(rcx + 0x2E0, xmm0);
    rax = load64(rdx + 0xA0);
    store64(rcx + 0x308, rax);
    xmm0 = load_xmm(rdx + 0x90);
    store_xmm(rcx + 0x2F8, xmm0);
    xmm0 = load_xmm(rdx + 0xA8);
    store_xmm(rcx + 0x310, xmm0);
    rax = load64(rdx + 0xC8);
    store64(rcx + 0x330, rax);
    // movupd xmm0,[rdx+0xB8]; movupd [rcx+0x320],xmm0
    __m128 xmm0_pd2 = load_xmm(rdx + 0xB8);
    std::memcpy(reinterpret_cast<void*>(rcx + 0x320), &xmm0_pd2, 8);
    rcx = load64(rbp + 0x3260);
    rdx = rbp + 0x27A0;
    r8 = 0;
    sub_5694a50(rcx, rdx, r8); // 0x5619787  call 0x5694A50

    // 0x561978c..0x5619820
    // nop
    // mov rax,[rbp+0x2A68]
    // cmp rax,0x10
    // jb short 0x56197D2
    // mov rcx,[rbp+0x2A50]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x56197CD
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x56197d2:
    // mov qword ptr [rbp+0x2A60],0
    // mov qword ptr [rbp+0x2A68],0xF
    // mov byte ptr [rbp+0x2A50],0
    rax = load64(rbp + 0x2A68);
    if (rax < 0x10) goto L_0x56197d2;
    rcx = load64(rbp + 0x2A50);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56197cd;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x56197cd: // from 0x56197ac
    sub_e935700(rcx, rdx); // 0x56197cd  call 0xE935700

L_0x56197d2: // from 0x5619798
    store64(rbp + 0x2A60, 0);
    store64(rbp + 0x2A68, 0xF);
    store8(rbp + 0x2A50, 0);

    // 0x56197ef..0x5619820
    // mov rcx,[rbp+0x2A40]
    // test rcx,rcx
    // je short 0x5619820
    // lea rax,[rbp+0x2A08]
    // cmp rcx,rax
    // setne dl
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]
    // mov qword ptr [rbp+0x2A40],0
    rcx = load64(rbp + 0x2A40);
    if (rcx == 0) goto L_0x5619820;
    rax = rbp + 0x2A08;
    dl = (rcx != rax);
    rax = load64(rcx);
    rax = load64(rax + 0x20);
    (void)call_rax_target(rax, rcx, rdx); // 0x561980f  call qword ptr [0xF99FFA0]
    store64(rbp + 0x2A40, 0);

L_0x5619820: // from 0x56197f9
    // 0x5619820..0x56198a9
    // mov rax,[rbp+0x29F8]
    // cmp rax,0x10
    // jb short 0x5619865
    // mov rcx,[rbp+0x29E0]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x5619860
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x5619865:
    // mov qword ptr [rbp+0x29F0],0
    // mov qword ptr [rbp+0x29F8],0xF
    // mov byte ptr [rbp+0x29E0],0
    // cmp byte ptr [rbp+0x2820],1
    // jne short 0x56198A9
    // cmp qword ptr [rbp+0x2808],0
    // je short 0x56198A9
    // lea rax,[rbp+0x2808]
    // movdqu [rax],xmm15
    // mov qword ptr [rax+0x10],0
    rax = load64(rbp + 0x29F8);
    if (rax < 0x10) goto L_0x5619865;
    rcx = load64(rbp + 0x29E0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5619860;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5619860: // from 0x561983f
    sub_e935700(rcx, rdx); // 0x5619860  call 0xE935700

L_0x5619865: // from 0x561982b
    store64(rbp + 0x29F0, 0);
    store64(rbp + 0x29F8, 0xF);
    store8(rbp + 0x29E0, 0);
    if (load8(rbp + 0x2820) != 1) goto L_0x56198a9;
    if (load64(rbp + 0x2808) == 0) goto L_0x56198a9;
    rax = rbp + 0x2808;
    zero_xmm(rax);
    store64(rax + 0x10, 0);

L_0x56198a9: // from 0x5619889, 0x5619893
    // 0x56198a9..0x5619917
    // lea rcx,[rbp+0x27C0]
    // call 0x655CEA0
    // mov rax,[rbp+0x27B8]
    // cmp rax,0x10
    // jb short 0x56198FA
    // mov rcx,[rbp+0x27A0]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x56198F5
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x56198fa:
    // mov qword ptr [rbp+0x27B0],0
    // mov qword ptr [rbp+0x27B8],0xF
    // mov byte ptr [rbp+0x27A0],0
    rcx = rbp + 0x27C0;
    sub_655cea0(rcx); // 0x56198b0  call 0x655CEA0
    rax = load64(rbp + 0x27B8);
    if (rax < 0x10) goto L_0x56198fa;
    rcx = load64(rbp + 0x27A0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x56198f5;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x56198f5: // from 0x56198d4
    sub_e935700(rcx, rdx); // 0x56198f5  call 0xE935700

L_0x56198fa: // from 0x56198c0
    store64(rbp + 0x27B0, 0);
    store64(rbp + 0x27B8, 0xF);
    store8(rbp + 0x27A0, 0);

    // 0x5619917..0x56199a1
    // mov rax,[rbp+0x31A0]
    // cmp rax,0x10
    // jb short 0x561995C
    // mov rcx,[rbp+0x3188]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x5619957
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x561995c:
    // mov rax,[rbp+0x31E0]
    // cmp rax,0x10
    // jb short 0x56199A1
    // mov rcx,[rbp+0x31C8]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x561999C
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x56199a1:
    // mov rcx,[rbp+0x2EA0]
    // test rcx,rcx
    // je short 0x56199D2
    // lea rax,[rbp+0x2E68]
    // cmp rcx,rax
    // setne dl
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]
    // mov qword ptr [rbp+0x2EA0],0
    rax = load64(rbp + 0x31A0);
    if (rax < 0x10) goto L_0x561995c;
    rcx = load64(rbp + 0x3188);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5619957;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5619957: // from 0x5619936
    sub_e935700(rcx, rdx); // 0x5619957  call 0xE935700

L_0x561995c: // from 0x5619922
    rax = load64(rbp + 0x31E0);
    if (rax < 0x10) goto L_0x56199a1;
    rcx = load64(rbp + 0x31C8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x561999c;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x561999c: // from 0x561997b
    sub_e935700(rcx, rdx); // 0x561999c  call 0xE935700

L_0x56199a1: // from 0x5619967
    rcx = load64(rbp + 0x2EA0);
    if (rcx == 0) goto L_0x56199d2;
    rax = rbp + 0x2E68;
    dl = (rcx != rax);
    rax = load64(rcx);
    rax = load64(rax + 0x20);
    (void)call_rax_target(rax, rcx, rdx); // 0x56199c1  call qword ptr [0xF99FFA0]
    store64(rbp + 0x2EA0, 0);

L_0x56199d2: // from 0x56199ab
    // 0x56199d2..0x5619a17
    // mov rax,[rbp+0x2E58]
    // cmp rax,0x10
    // jb short 0x5619A17
    // mov rcx,[rbp+0x2E40]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x5619A12
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x5619a17:
    // mov qword ptr [rbp+0x2E50],0
    // mov qword ptr [rbp+0x2E58],0xF
    // mov byte ptr [rbp+0x2E40],0
    rax = load64(rbp + 0x2E58);
    if (rax < 0x10) goto L_0x5619a17;
    rcx = load64(rbp + 0x2E40);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5619a12;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5619a12: // from 0x56199f1
    sub_e935700(rcx, rdx); // 0x5619a12  call 0xE935700

L_0x5619a17: // from 0x56199dd
    store64(rbp + 0x2E50, 0);
    store64(rbp + 0x2E58, 0xF);
    store8(rbp + 0x2E40, 0);

    // 0x5619a34..0x5619a68
    // cmp byte ptr [rbp+0x2C80],1
    // jne short 0x5619A5C
    // cmp qword ptr [rbp+0x2C68],0
    // je short 0x5619A5C
    // lea rax,[rbp+0x2C10]
    // movdqu [rax+0x58],xmm15
    // mov qword ptr [rax+0x68],0
    if (load8(rbp + 0x2C80) != 1) goto L_0x5619a5c;
    if (load64(rbp + 0x2C68) == 0) goto L_0x5619a5c;
    rax = rbp + 0x2C10;
    zero_xmm(rax + 0x58);
    store64(rax + 0x68, 0);

L_0x5619a5c: // from 0x5619a3b, 0x5619a45
    // 0x5619a5c..0x5619b0f
    // lea rcx,[rbp+0x2C20]
    // call 0x655CEA0
    // mov rax,[rbp+0x2C18]
    // cmp rax,0x10
    // jb short 0x5619AAD
    // mov rcx,[rbp+0x2C00]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x5619AA8
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x5619aad:
    // mov qword ptr [rbp+0x2C10],0
    // mov qword ptr [rbp+0x2C18],0xF
    // mov byte ptr [rbp+0x2C00],0
    rcx = rbp + 0x2C20;
    sub_655cea0(rcx); // 0x5619a63  call 0x655CEA0
    rax = load64(rbp + 0x2C18);
    if (rax < 0x10) goto L_0x5619aad;
    rcx = load64(rbp + 0x2C00);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5619aa8;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5619aa8: // from 0x5619a87
    sub_e935700(rcx, rdx); // 0x5619aa8  call 0xE935700

L_0x5619aad: // from 0x5619a73
    store64(rbp + 0x2C10, 0);
    store64(rbp + 0x2C18, 0xF);
    store8(rbp + 0x2C00, 0);

    // 0x5619aca..0x5619b71
    // mov rax,[rbp+0x2BD8]
    // cmp rax,0x10
    // jb short 0x5619B0F
    // mov rcx,[rbp+0x2BC0]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x5619B0A
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x5619b0f:
    // mov rax,[rbp+0x3128]
    // cmp rax,0x10
    // jb short 0x5619B54
    // mov rcx,[rbp+0x3110]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0x5619B4F
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0x563E938
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // call 0xE935700
    // L_0x5619b54:
    // mov qword ptr [rbp+0x3120],0
    // mov qword ptr [rbp+0x3128],0xF
    // mov byte ptr [rbp+0x3110],0
    rax = load64(rbp + 0x2BD8);
    if (rax < 0x10) goto L_0x5619b0f;
    rcx = load64(rbp + 0x2BC0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5619b0a;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5619b0a: // from 0x5619ae9
    sub_e935700(rcx, rdx); // 0x5619b0a  call 0xE935700

L_0x5619b0f: // from 0x5619ad5
    rax = load64(rbp + 0x3128);
    if (rax < 0x10) goto L_0x5619b54;
    rcx = load64(rbp + 0x3110);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x5619b4f;
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx >= 0x20) goto L_0x563e938;
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5619b4f: // from 0x5619b2e
    sub_e935700(rcx, rdx); // 0x5619b4f  call 0xE935700

L_0x5619b54: // from 0x5619b1a
    store64(rbp + 0x3120, 0);
    store64(rbp + 0x3128, 0xF);
    store8(rbp + 0x3110, 0);

    // 0x5619b71..0x5619bac
    // cmp byte ptr [rbp+0x2F50],1
    // jne 0x5618830
    // cmp qword ptr [rbp+0x2F38],0
    // je 0x5618830
    // lea rax,[rbp+0x3108]
    // movdqu [rax-0x1D0],xmm15
    // mov qword ptr [rax-0x1C0],0
    // jmp 0x5618830
    if (load8(rbp + 0x2F50) != 1) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618830; }
    if (load64(rbp + 0x2F38) == 0) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618830; }
    rax = rbp + 0x3108;
    zero_xmm(rax - 0x1D0);
    store64(rax - 0x1C0, 0);
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618830; }

L_0x5619bac: // from 0x5619b78, 0x5619b86
    // 0x5619bac..0x5619bc3
    // mov rcx,r14
    // call 0x9BC830
    // nop
    // jmp 0x5618D0C
    // mov rcx,r14
    // call 0x9BC830
    // nop
    // xor r12d,r12d
    // jmp 0x5618D3A
    rcx = r14;
    sub_9bc830(rcx); // 0x5619baf  call 0x9BC830
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618d0c; }

L_0x5619bba: // from 0x5619bb5
    rcx = r14;
    sub_9bc830(rcx); // 0x5619bbd  call 0x9BC830
    r12 = 0;
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618d3a; }

L_0x5619bcb: // from 0x5619bc3
    // 0x5619bcb..0x5619c3d
    // mov rax,[rbp+0x23E0]
    // cmp rax,0x10
    // jb 0x561820B
    // mov rcx,[rbp+0x23C8]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb 0x5618206
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jb 0x56181FC
    // jmp 0x563E938
    rax = load64(rbp + 0x23E0);
    if (rax < 0x10) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561820b; }
    rcx = load64(rbp + 0x23C8);
    rdx = rax + 1;
    if (rdx < 0x1000) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618206; }
    r8 = load64(rcx - 8);
    rcx = rcx - 8 - r8;
    if (rcx < 0x20) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x56181fc; }
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563e938; }

    // 0x5619c0e..0x5619c3d
    // mov rcx,[rbp+0x2688]
    // test rcx,rcx
    // je 0x561820B
    // mov rax,[rcx]
    // lea rdx,[rbp+0x2650]
    // cmp rcx,rdx
    // setne dl
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]
    // jmp 0x561820B
    rcx = load64(rbp + 0x2688);
    if (rcx == 0) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561820b; }
    rax = load64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx);
    rax = load64(rax + 0x20);
    (void)call_rax_target(rax, rcx, rdx); // 0x5619c32  call qword ptr [0xF99FFA0]
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561820b; }

    // 0x5619c3d..0x5619cfe
    // mov qword ptr [rbp+0x2EC8],0
    // mov qword ptr [rbp+0x2ED0],0xA
    // mov qword ptr [rbp+0x2ED8],0xF
    // mov rax,0x5064726177726F46
    // mov [rbp+0x2EC0],rax
    // mov word ptr [rbp+0x2EC8],0x5242
    // movdqa [rbp+0x3160],xmm15
    // movdqa [rbp+0x3150],xmm15
    // mov qword ptr [rbp+0x3170],0xF
    // mov qword ptr [rbp+0x3178],0
    // mov edx,0x15
    // lea rcx,[rbp+0x3158]
    // lea r9,[0xF534325]
    // call 0x9D6D0
    store64(rbp + 0x2EC8, 0);
    store64(rbp + 0x2ED0, 0xA);
    store64(rbp + 0x2ED8, 0xF);
    rax = 0x5064726177726F46; // "ForwardPBR" in little-endian
    store64(rbp + 0x2EC0, rax);
    store16(rbp + 0x2EC8, 0x5242); // "BR"
    zero_xmm(rbp + 0x3160);
    zero_xmm(rbp + 0x3150);
    store64(rbp + 0x3170, 0xF);
    store64(rbp + 0x3178, 0);
    rdx = 0x15;
    rcx = rbp + 0x3158;
    r9 = 0xF534325; // data_f534325 "ForwardPBRTransparent"
    sub_9d6d0(rcx, rdx, r9); // 0x5619cb3  call 0x9D6D0

    // 0x5619cfe..0x5619d56
    // nop
    // mov rax,0x110679A640739046
    // mov [rbp+0x3150],rax
    // mov rax,[rbp+0x21B8]
    // mov rcx,[rbp+0x21C0]
    // mov [rbp+0x25C0],rcx
    // jmp short 0x5619CFD
    rax = 0x110679A640739046;
    store64(rbp + 0x3150, rax);
    rax = load64(rbp + 0x21B8);
    rcx = load64(rbp + 0x21C0);
    store64(rbp + 0x25C0, rcx);
    goto L_0x5619cfd;

L_0x5619ce1: // from 0x561b703
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0x5619ceb: // from 0x561b6ee
    // call 0xE935700
    sub_e935700(rcx, rdx); // 0x5619ceb  call 0xE935700

L_0x5619cf0: // from 0x5619d54, 0x561b6d6, 0x561b718, 0x561b738
    // mov rax,[rbp+0x31F0]
    // add rax,0x290
    rax = load64(rbp + 0x31F0);
    rax = rax + 0x290;

L_0x5619cfd: // from 0x5619cdf
    // cmp rax,[rbp+0x25C0]
    // je 0x561B73D
    // mov [rbp+0x31F0],rax
    // add rax,0x240
    // mov rsi,[rbp+0x21B0]
    // lea rcx,[0xF25B970]
    // mov [rbp+0x2650],rcx
    // mov [rbp+0x2658],rax
    // lea rax,[rbp+0x2650]
    // mov [rbp+0x2688],rax
    // mov rdi,[rsi+0xA10]
    // add rsi,0xA10
    // cmp rdi,rsi
    // jne short 0x5619D62
    // jmp short 0x5619CF0
    if (rax == load64(rbp + 0x25C0)) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561b73d; }
    store64(rbp + 0x31F0, rax);
    rax = rax + 0x240;
    rsi = load64(rbp + 0x21B0);
    rcx = 0xF25B970; // data_f25b970
    store64(rbp + 0x2650, rcx);
    store64(rbp + 0x2658, rax);
    rax = rbp + 0x2650;
    store64(rbp + 0x2688, rax);
    rdi = load64(rsi + 0xA10);
    rsi = rsi + 0xA10;
    if (rdi != rsi) goto L_0x5619d62;
    goto L_0x5619cf0;

L_0x5619d56: // from 0x5619d6d, 0x5619d8a
    // mov rdi,[rdi]
    // cmp rdi,rsi
    // je 0x561B70E
    rdi = load64(rdi);
    if (rdi == rsi) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561b70e; }

L_0x5619d62: // from 0x5619d52
    // mov rbx,[rdi+0x10]
    // mov r14,[rdi+0x18]
    // cmp rbx,r14
    // je short 0x5619D56
    // lea r15,[rdi+0x28]
    // jmp short 0x5619D8C
    rbx = load64(rdi + 0x10);
    r14 = load64(rdi + 0x18);
    if (rbx == r14) goto L_0x5619d56;
    r15 = rdi + 0x28;
    goto L_0x5619d8c;

L_0x5619d80: // from 0x5619da6, 0x5619dd9
    // add rbx,0xC8
    // cmp rbx,r14
    // je short 0x5619D56
    rbx = rbx + 0xC8;
    if (rbx == r14) goto L_0x5619d56;

L_0x5619d8c: // from 0x5619d73
    // mov rax,[rbx]
    // test al,0x20
    // sete cl
    // mov rdx,0x4000200000000000
    // test rax,rdx
    // sete al
    // or al,cl
    // jne short 0x5619D80
    rax = load64(rbx);
    cl = (rax & 0x20) ? 1 : 0;
    rdx = 0x4000200000000000;
    al = (rax & rdx) ? 1 : 0;
    al = al | cl;
    if (al != 0) goto L_0x5619d80;

    // 0x5619da8..0x5619e01
    // mov rcx,[rbp+0x2688]
    // test rcx,rcx
    // je short 0x5619E01
    // mov [rbp+0x27A0],rbx
    // mov [rbp+0x27A8],r15
    // mov rax,[rcx]
    // mov rax,[rax+0x10]
    // lea rdx,[rbp+0x27A0]
    // call qword ptr [0xF99FFA0]
    // nop
    // test al,al
    // je short 0x5619D80
    rcx = load64(rbp + 0x2688);
    if (rcx == 0) goto L_0x5619e01;
    store64(rbp + 0x27A0, rbx);
    store64(rbp + 0x27A8, r15);
    rax = load64(rcx);
    rax = load64(rax + 0x10);
    rdx = rbp + 0x27A0;
    al = call_rax_target_bool(rax, rcx, rdx); // 0x5619dd0  call qword ptr [0xF99FFA0]
    if (al == 0) goto L_0x5619d80;

    // 0x5619ddb..0x5619e01
    // mov rcx,[rbp+0x2688]
    // test rcx,rcx
    // je short 0x5619E01
    // mov rax,[rcx]
    // lea rdx,[rbp+0x2650]
    // cmp rcx,rdx
    // setne dl
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]
    rcx = load64(rbp + 0x2688);
    if (rcx == 0) goto L_0x5619e01;
    rax = load64(rcx);
    rdx = rbp + 0x2650;
    dl = (rcx != rdx);
    rax = load64(rax + 0x20);
    (void)call_rax_target(rax, rcx, rdx); // 0x5619dfb  call qword ptr [0xF99FFA0]

L_0x5619e01: // from 0x5619db2, 0x5619de5
    // 0x5619e01..0x5619e50
    // mov r14,[rbp+0x21B0]
    // mov r9,[r14+0xA10]
    // mov rax,[r14+0xA78]
    // mov r8,[rax]
    // add r8,0x40
    // add r14,0xA10
    // cmp r9,r14
    // mov [rbp+0x2BF0],r8
    // je 0x5619F15
    r14 = load64(rbp + 0x21B0);
    r9 = load64(r14 + 0xA10);
    rax = load64(r14 + 0xA78);
    r8 = load64(rax);
    r8 = r8 + 0x40;
    r14 = r14 + 0xA10;
    if (r9 == r14) {
        store64(rbp + 0x2BF0, r8);
        goto L_0x5619f15;
    }
    store64(rbp + 0x2BF0, r8);

    // 0x5619e34..0x5619e6b
    // mov rax,r9
    // xor esi,esi
    // mov rdx,0x8F5C28F5C28F5C29
    // mov r15,0x4000200000000000
    rax = r9;
    rsi = 0;
    rdx = 0x8F5C28F5C28F5C29;
    r15 = 0x4000200000000000;

L_0x5619e50: // from 0x5619e69
    // mov rcx,[rax+0x18]
    // sub rcx,[rax+0x10]
    // mov rax,[rax]
    // sar rcx,3
    // imul rcx,rdx
    // add rsi,rcx
    // cmp rax,r14
    // jne short 0x5619E50
    rcx = load64(rax + 0x18);
    rcx = rcx - load64(rax + 0x10);
    rax = load64(rax);
    rcx = rcx >> 3;
    rcx = rcx * rdx;
    rsi = rsi + rcx;
    if (rax != r14) goto L_0x5619e50;

    // 0x5619e6b..0x5619eb9
    // mov rax,[r8]
    // mov [rbp+0x3140],rax
    // test rsi,rsi
    // je 0x5619F30
    // mov rax,0xAAAAAAAAAAAAAAB
    // cmp rsi,rax
    // jae 0x563F118
    // lea rax,[rsi*8]
    // lea r8,[rax+rax*2]
    // mov rax,[rbp+0x3140]
    // mov rcx,[rax]
    // mov r9d,1
    // lea rdx,[rbp+0x27A0]
    // call 0xA78940
    rax = load64(r8);
    store64(rbp + 0x3140, rax);
    if (rsi == 0) goto L_0x5619f30;
    rax = 0xAAAAAAAAAAAAAAB;
    if (rsi >= rax) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563f118; }
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rax = load64(rbp + 0x3140);
    rcx = load64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(rcx, rdx, r8, r9); // 0x5619eb4  call 0xA78940

    // 0x5619eb9..0x5619f02
    // nop
    // mov rbx,[rbp+0x27B0]
    // mov rax,[rbp+0x27A0]
    // mov rdi,[rbp+0x27A8]
    // mov r12,[rax]
    // test rdi,rdi
    // je short 0x5619F02
    // lock dec dword ptr [rdi+8]
    // jne short 0x5619F02
    // mov rax,[rdi]
    // mov rax,[rax]
    // mov rcx,rdi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rdi+0xC]
    // jne short 0x5619F02
    // mov rax,[rdi]
    // mov rax,[rax+8]
    // mov rcx,rdi
    // call qword ptr [0xF99FFA0]
    rbx = load64(rbp + 0x27B0);
    rax = load64(rbp + 0x27A0);
    rdi = load64(rbp + 0x27A8);
    r12 = load64(rax);
    if (rdi == 0) goto L_0x5619f02;
    // lock dec dword ptr [rdi+8]
    {
        auto ref1 = reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8);
        if (ref1->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x5619f02;
    }
    rax = load64(rdi);
    rax = load64(rax);
    rcx = rdi;
    (void)call_rax_target(rax, rcx, rdx); // 0x5619ee6  call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rdi+0xC]
    {
        auto ref2 = reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC);
        if (ref2->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x5619f02;
    }
    rax = load64(rdi);
    rax = load64(rax + 8);
    rcx = rdi;
    (void)call_rax_target(rax, rcx, rdx); // 0x5619efc  call qword ptr [0xF99FFA0]

L_0x5619f02: // from 0x5619ed5, 0x5619edb, 0x5619ef0
    // 0x5619f02..0x5619f35
    // add r12,rbx
    // mov rbx,r12
    // lea rax,[rsi+rsi*2]
    // lea r12,[r12+rax*8]
    // mov r9,[r14]
    // jmp short 0x5619F35
    r12 = r12 + rbx;
    rbx = r12;
    rax = rsi + rsi * 2;
    r12 = r12 + rax * 8;
    r9 = load64(r14);
    goto L_0x5619f35;

L_0x5619f15: // from 0x5619e2e
    // 0x5619f15..0x5619f35
    // mov rax,[r8]
    // mov [rbp+0x3140],rax
    // xor r12d,r12d
    // xor ebx,ebx
    // mov r15,0x4000200000000000
    // jmp short 0x5619F35
    rax = load64(r8);
    store64(rbp + 0x3140, rax);
    r12 = 0;
    rbx = 0;
    r15 = 0x4000200000000000;
    goto L_0x5619f35;

L_0x5619f30: // from 0x5619e78
    // xor r12d,r12d
    // xor ebx,ebx
    r12 = 0;
    rbx = 0;

L_0x5619f35: // from 0x5619f13, 0x5619f2e
    // 0x5619f35..0x5619f63
    // mov rdi,rbx
    // cmp r9,r14
    // mov rsi,[rbp+0x31F0]
    // mov [rbp+0x2790],r14
    // jne short 0x5619F63
    // jmp 0x561A2A5
    rdi = rbx;
    if (r9 != r14) goto L_0x5619f63;
    rsi = load64(rbp + 0x31F0);
    store64(rbp + 0x2790, r14);
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561a2a5; }

L_0x5619f50: // from 0x5619f6e, 0x561a016
    // 0x5619f50..0x5619f63
    // mov r9,[r9]
    // mov r14,[rbp+0x2790]
    // cmp r9,r14
    // je 0x561A1C8
    r9 = load64(r9);
    r14 = load64(rbp + 0x2790);
    if (r9 == r14) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561a1c8; }

L_0x5619f63: // from 0x5619f49
    // 0x5619f63..0x5619f90
    // mov r14,[r9+0x10]
    // mov r8,[r9+0x18]
    // cmp r14,r8
    // je short 0x5619F50
    // lea rax,[r9+0x28]
    // mov [rbp+0x3220],rax
    // mov [rbp+0x3240],r9
    // mov [rbp+0x3210],r8
    // jmp 0x561A01C
    r14 = load64(r9 + 0x10);
    r8 = load64(r9 + 0x18);
    if (r14 == r8) goto L_0x5619f50;
    rax = r9 + 0x28;
    store64(rbp + 0x3220, rax);
    store64(rbp + 0x3240, r9);
    store64(rbp + 0x3210, r8);
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561a01c; }

L_0x5619f90: // from 0x561a038, 0x561a04f, 0x561a05f, 0x561a089
    // 0x5619f90..0x561a00c
    // movzx eax,word ptr [r14+0x3E]
    // mov rcx,[r9+0x688]
    // lea rax,[rax+rax*2]
    // movss xmm0,[rcx+rax*4+8]
    // subss xmm0,[rsi+0xA0]
    // movss xmm1,[rcx+rax*4]
    // movss xmm2,[rcx+rax*4+4]
    // subss xmm2,[rsi+0x9C]
    // subss xmm1,[rsi+0x98]
    // mulss xmm0,xmm0
    // mulss xmm2,xmm2
    // mulss xmm1,xmm1
    // addss xmm1,xmm2
    // addss xmm1,xmm0
    // xorps xmm0,xmm0
    // cvtss2sd xmm0,xmm1
    // mulsd xmm0,xmm6
    // cvttsd2si r13,xmm0
    // cmp rdi,r12
    // je 0x561A094
    // mov [rdi],r13
    // mov [rdi+8],r14
    // mov rax,[rbp+0x3220]
    // mov [rdi+0x10],rax
    // add rdi,0x18
    {
        uint16_t word_val = load16(r14 + 0x3E);
        uint32_t eax32 = word_val;
        eax32 = eax32 + eax32 * 2;
        rcx = load64(r9 + 0x688);
        float xmm0_f = load32_float(rcx + eax32 * 4 + 8);
        xmm0_f = xmm0_f - load32_float(rsi + 0xA0);
        float xmm1_f = load32_float(rcx + eax32 * 4);
        float xmm2_f = load32_float(rcx + eax32 * 4 + 4);
        xmm2_f = xmm2_f - load32_float(rsi + 0x9C);
        xmm1_f = xmm1_f - load32_float(rsi + 0x98);
        xmm0_f = xmm0_f * xmm0_f;
        xmm2_f = xmm2_f * xmm2_f;
        xmm1_f = xmm1_f * xmm1_f;
        xmm1_f = xmm1_f + xmm2_f;
        xmm1_f = xmm1_f + xmm0_f;
        // Load xmm6 from saved callee-saved register at [rbp+0x3270]
        double xmm6_d = *reinterpret_cast<const double*>(rbp + 0x3270);
        double xmm0_d = 0.0;
        xmm0_d = xmm1_f;
        xmm0_d = xmm0_d * xmm6_d;
        r13 = (uint64_t)xmm0_d;
        if (rdi == r12) goto L_0x561a094;
        store64(rdi, r13);
        store64(rdi + 8, r14);
        rax = load64(rbp + 0x3220);
        store64(rdi + 0x10, rax);
        rdi = rdi + 0x18;
    }

L_0x561a00c: // from 0x561a034, 0x561a08f, 0x561a1c3
    // 0x561a00c..0x561a01c
    // add r14,0xC8
    // cmp r14,r8
    // je 0x5619F50
    r14 = r14 + 0xC8;
    if (r14 == r8) goto L_0x5619f50;

L_0x561a01c: // from 0x5619f89
    // 0x561a01c..0x561a094
    // mov rax,[r14]
    // mov ecx,eax
    // not ecx
    // test ecx,0x2807020
    // setne cl
    // test rax,r15
    // sete dl
    // or dl,cl
    // jne short 0x561A00C
    // test al,1
    // je 0x5619F90
    // mov rcx,[rsi+0x240]
    // mov rdx,[rsi+0x248]
    // cmp rcx,rdx
    // je 0x5619F90
    // mov rax,[r9+0x8B0]
    // test rax,rax
    // je 0x5619F90
    // movzx r8d,word ptr [r14+0x10]
    // movzx r8d,word ptr [rax+r8*2]
    // call 0xE93B480
    // mov r8,[rbp+0x3210]
    // mov r9,[rbp+0x3240]
    // cmp rax,[rsi+0x248]
    // jne 0x5619F90
    // jmp 0x561A00C
    rax = load64(r14);
    ecx32 = (uint32_t)rax;
    ecx32 = ~ecx32;
    cl = (ecx32 & 0x2807020) ? 1 : 0;
    dl = (rax & r15) ? 1 : 0;
    dl = dl | cl;
    if (dl != 0) goto L_0x561a00c;
    al = load8(rbp + 0x2F20); // reload al from memory
    if ((al & 1) == 0) goto L_0x5619f90;
    rcx = load64(rsi + 0x240);
    rdx = load64(rsi + 0x248);
    if (rcx == rdx) goto L_0x5619f90;
    rax = load64(r9 + 0x8B0);
    if (rax == 0) goto L_0x5619f90;
    r8d = load16(r14 + 0x10);
    r8d = load16(rax + r8d * 2);
    rax = sub_e93b480(r8d); // 0x561a06f  call 0xE93B480
    r8 = load64(rbp + 0x3210);
    r9 = load64(rbp + 0x3240);
    if (rax != load64(rsi + 0x248)) goto L_0x5619f90;
    goto L_0x561a00c;

L_0x561a094: // from 0x5619ff0
    // 0x561a094..0x561a16a
    // mov [rbp+0x3200],rbx
    // sub rdi,rbx
    // mov rax,rdi
    // sar rax,3
    // mov rcx,0xAAAAAAAAAAAAAAAB
    // imul rax,rcx
    // lea rsi,[rax+1]
    // mov r15,rax
    // shr r15,1
    // mov rdx,0xAAAAAAAAAAAAAAA
    // mov rcx,rdx
    // sub rcx,r15
    // add r15,rax
    // cmp r15,rsi
    // cmovbe r15,rsi
    // cmp rax,rcx
    // cmova r15,rdx
    // lea rax,[r15*8]
    // lea r8,[rax+rax*2]
    // mov rax,[rbp+0x3140]
    // mov rcx,[rax]
    // mov r9d,1
    // lea rdx,[rbp+0x27A0]
    // call 0xA78940
    store64(rbp + 0x3200, rbx);
    rdi = rdi - rbx;
    rax = rdi;
    rax = rax >> 3;
    rcx = 0xAAAAAAAAAAAAAAAB;
    rax = rax * rcx;
    rsi = rax + 1;
    r15 = rax;
    r15 = r15 >> 1;
    rdx = 0xAAAAAAAAAAAAAAA;
    rcx = rdx;
    rcx = rcx - r15;
    r15 = r15 + rax;
    if (r15 <= rsi) r15 = rsi;
    if (rax > rcx) r15 = rdx;
    rax = r15 * 8;
    r8 = rax + rax * 2;
    rax = load64(rbp + 0x3140);
    rcx = load64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    sub_a78940(rcx, rdx, r8, r9); // 0x561a101  call 0xA78940

    // 0x561a106..0x561a16a
    // nop
    // mov rcx,[rbp+0x27B0]
    // mov rax,[rbp+0x27A0]
    // mov r12,[rbp+0x27A8]
    // mov rbx,[rax]
    // test r12,r12
    // je short 0x561A16A
    // lock dec dword ptr [r12+8]
    // jne short 0x561A16A
    // mov rax,[r12]
    // mov rax,[rax]
    // mov [rbp+0x3250],rcx
    // mov rcx,r12
    // call qword ptr [0xF99FFA0]
    // mov rcx,[rbp+0x3250]
    // lock dec dword ptr [r12+0xC]
    // jne short 0x561A16A
    // mov rax,[r12]
    // mov rax,[rax+8]
    // mov rcx,r12
    // call qword ptr [0xF99FFA0]
    // mov rcx,[rbp+0x3250]
    rcx = load64(rbp + 0x27B0);
    rax = load64(rbp + 0x27A0);
    r12 = load64(rbp + 0x27A8);
    rbx = load64(rax);
    if (r12 == 0) goto L_0x561a16a;
    {
        auto ref1_2 = reinterpret_cast<std::atomic<uint32_t>*>(r12 + 8);
        if (ref1_2->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x561a16a;
    }
    rax = load64(r12);
    rax = load64(rax);
    store64(rbp + 0x3250, rcx);
    rcx = r12;
    (void)call_rax_target(rax, rcx, rdx); // 0x561a13d  call qword ptr [0xF99FFA0]
    rcx = load64(rbp + 0x3250);
    {
        auto ref2_2 = reinterpret_cast<std::atomic<uint32_t>*>(r12 + 0xC);
        if (ref2_2->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x561a16a;
    }
    rax = load64(r12);
    rax = load64(rax + 8);
    rcx = r12;
    (void)call_rax_target(rax, rcx, rdx); // 0x561a15d  call qword ptr [0xF99FFA0]
    rcx = load64(rbp + 0x3250);

L_0x561a16a: // from 0x561a122, 0x561a12a, 0x561a150
    // 0x561a16a..0x561a1c8
    // add rbx,rcx
    // mov [rdi+rbx],r13
    // mov [rdi+rbx+8],r14
    // mov rax,[rbp+0x3220]
    // mov [rdi+rbx+0x10],rax
    // mov rcx,rbx
    // mov rdx,[rbp+0x3200]
    // mov r8,rdi
    // call 0xEEC6DE0
    // lea rax,[rsi+rsi*2]
    // lea rdi,[rbx+rax*8]
    // lea rax,[r15+r15*2]
    // lea r12,[rbx+rax*8]
    // mov r15,0x4000200000000000
    // mov rsi,[rbp+0x31F0]
    // mov r9,[rbp+0x3240]
    // mov r8,[rbp+0x3210]
    // jmp 0x561A00C
    rbx = rbx + rcx;
    store64(rdi + rbx, r13);
    store64(rdi + rbx + 8, r14);
    rax = load64(rbp + 0x3220);
    store64(rdi + rbx + 0x10, rax);
    rcx = rbx;
    rdx = load64(rbp + 0x3200);
    r8 = rdi;
    sub_eec6de0(rcx, rdx); // 0x561a18f  call 0xEEC6DE0
    rax = rsi + rsi * 2;
    rdi = rbx + rax * 8;
    rax = r15 + r15 * 2;
    r12 = rbx + rax * 8;
    r15 = 0x4000200000000000;
    rsi = load64(rbp + 0x31F0);
    r9 = load64(rbp + 0x3240);
    r8 = load64(rbp + 0x3210);
    goto L_0x561a00c;

L_0x561a1c8: // from 0x5619f5d
    // 0x561a1c8..0x561a2b9
    // cmp rbx,rdi
    // je 0x561A2A5
    // mov rcx,rbx
    // mov rbx,rdi
    // sub rbx,rcx
    // mov r14,rbx
    // sar r14,3
    // mov rax,0xAAAAAAAAAAAAAAAB
    // imul r14,rax
    // mov r15,rcx
    // mov rdx,rdi
    // mov r8,r14
    // call 0x5689800
    // nop
    // mov r12,[rbp+0x2BF0]
    // mov rax,0xAAAAAAAAAAAAAAB
    // cmp r14,rax
    // jae 0x563F10C
    // mov rax,[rbp+0x3140]
    // mov rcx,[rax]
    // mov r9d,1
    // lea rdx,[rbp+0x27A0]
    // mov r8,rbx
    // call 0xA78940
    if (rbx == rdi) goto L_0x561a2a5;
    rcx = rbx;
    rbx = rdi;
    rbx = rbx - rcx;
    r14 = rbx;
    r14 = r14 >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    r14 = r14 * rax;
    r15 = rcx;
    rdx = rdi;
    r8 = r14;
    sub_5689800(rcx, rdx, r8); // 0x561a1fd  call 0x5689800
    r12 = load64(rbp + 0x2BF0);
    rax = 0xAAAAAAAAAAAAAAB;
    if (r14 >= rax) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563f10c; }
    rax = load64(rbp + 0x3140);
    rcx = load64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = rbx;
    sub_a78940(rcx, rdx, r8, r9); // 0x561a22f  call 0xA78940

    // 0x561a237..0x561a29c
    // nop
    // mov rsi,[rbp+0x27B0]
    // mov rax,[rbp+0x27A0]
    // mov rdi,[rbp+0x27A8]
    // mov r14,[rax]
    // test rdi,rdi
    // je short 0x561A280
    // lock dec dword ptr [rdi+8]
    // jne short 0x561A280
    // mov rax,[rdi]
    // mov rax,[rax]
    // mov rcx,rdi
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rdi+0xC]
    // jne short 0x561A280
    // mov rax,[rdi]
    // mov rax,[rax+8]
    // mov rcx,rdi
    // call qword ptr [0xF99FFA0]
    rsi = load64(rbp + 0x27B0);
    rax = load64(rbp + 0x27A0);
    rdi = load64(rbp + 0x27A8);
    r14 = load64(rax);
    if (rdi == 0) goto L_0x561a280;
    {
        auto ref1_3 = reinterpret_cast<std::atomic<uint32_t>*>(rdi + 8);
        if (ref1_3->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x561a280;
    }
    rax = load64(rdi);
    rax = load64(rax);
    rcx = rdi;
    (void)call_rax_target(rax, rcx, rdx); // 0x561a264  call qword ptr [0xF99FFA0]
    {
        auto ref2_3 = reinterpret_cast<std::atomic<uint32_t>*>(rdi + 0xC);
        if (ref2_3->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x561a280;
    }
    rax = load64(rdi);
    rax = load64(rax + 8);
    rcx = rdi;
    (void)call_rax_target(rax, rcx, rdx); // 0x561a27a  call qword ptr [0xF99FFA0]

L_0x561a280: // from 0x561a253, 0x561a259, 0x561a26e
    // 0x561a280..0x561a2b9
    // mov rcx,r14
    // add rcx,rsi
    // lea rdi,[rcx+rbx]
    // mov [rbp+0x3240],rcx
    // mov rdx,r15
    // mov r8,rbx
    // call 0xEEC6DE0
    // mov rsi,[rbp+0x31F0]
    // jmp short 0x561A2B9
    rcx = r14;
    rcx = rcx + rsi;
    rdi = rcx + rbx;
    store64(rbp + 0x3240, rcx);
    rdx = r15;
    r8 = rbx;
    sub_eec6de0(rcx, rdx); // 0x561a297  call 0xEEC6DE0
    rsi = load64(rbp + 0x31F0);
    goto L_0x561a2b9;

L_0x561a2a5: // from 0x5619f4b, 0x561a1cb
    // 0x561a2a5..0x561a2b9
    // mov qword ptr [rbp+0x3240],0
    // xor edi,edi
    // mov r12,[rbp+0x2BF0]
    store64(rbp + 0x3240, 0);
    rdi = 0;
    r12 = load64(rbp + 0x2BF0);

L_0x561a2b9: // from 0x561a2a3
    // 0x561a2b9..0x561a330
    // lea rcx,[rbp+0x23C0]
    // lea rdx,[rbp+0x3158]
    // call 0x76A8A0
    // nop
    // mov rax,rdi
    // mov r13,[rbp+0x3240]
    // sub rax,r13
    // mov [rbp+0x3220],rax
    // mov rcx,rax
    // sar rcx,3
    // mov rax,0xAAAAAAAAAAAAAAAB
    // imul rcx,rax
    // mov [rbp+0x2790],rcx
    // lea rax,[rsi+0x198]
    // mov [rbp+0x3210],rax
    // lea rax,[rsi+0x22C]
    // mov [rbp+0x3200],rax
    // mov [rbp+0x3250],rdi
    // jmp short 0x561A345
    rcx = rbp + 0x23C0;
    rdx = rbp + 0x3158;
    sub_76a8a0(rcx, rdx); // 0x561a2c7  call 0x76A8A0
    rax = rdi;
    r13 = load64(rbp + 0x3240);
    rax = rax - r13;
    store64(rbp + 0x3220, rax);
    rcx = rax;
    rcx = rcx >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    rcx = rcx * rax;
    store64(rbp + 0x2790, rcx);
    rax = rsi + 0x198;
    store64(rbp + 0x3210, rax);
    rax = rsi + 0x22C;
    store64(rbp + 0x3200, rax);
    store64(rbp + 0x3250, rdi);
    goto L_0x561a345;

L_0x561a330: // from 0x561b678, 0x561b686, 0x561b6a7
    // lea rax,[r15+r15*2]
    // lea r13,[r13+rax*8]
    // lea rcx,[rbp+0x2EF0]
    // call 0x655CEA0
    rax = r15 + r15 * 2;
    r13 = r13 + rax * 8;
    rcx = rbp + 0x2EF0;
    sub_655cea0(rcx); // 0x561a340  call 0x655CEA0

L_0x561a345: // from 0x561a320
    // 0x561a345..0x561a423
    // cmp r13,rdi
    // je 0x561B6CB
    // mov r15,rdi
    // sub r15,r13
    // sar r15,3
    // mov rax,0xAAAAAAAAAAAAAAAB
    // imul r15,rax
    // cmp r15,0x200
    // mov eax,0x200
    // cmovae r15,rax
    // mov rax,[rsi+0x258]
    // mov [rbp+0x2EF0],rax
    // lea rax,[rbp+0x2EF8]
    // movdqu [rax],xmm15
    // mov rax,[rsi+0x268]
    // test rax,rax
    // je short 0x561A3B0
    // lock inc dword ptr [rax+8]
    // mov rax,[rsi+0x268]
    // jmp short 0x561A3B2
    if (r13 == rdi) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561b6cb; }
    r15 = rdi;
    r15 = r15 - r13;
    r15 = r15 >> 3;
    rax = 0xAAAAAAAAAAAAAAAB;
    r15 = r15 * rax;
    if (r15 >= 0x200) r15 = 0x200;
    rax = load64(rsi + 0x258);
    store64(rbp + 0x2EF0, rax);
    rax = rbp + 0x2EF8;
    zero_xmm(rax);
    rax = load64(rsi + 0x268);
    if (rax == 0) goto L_0x561a3b0;
    // lock inc dword ptr [rax+8] - use compiler intrinsic for exact instruction match
    _InterlockedIncrement(reinterpret_cast<long*>(rax + 8));
    rax = load64(rsi + 0x268);
    goto L_0x561a3b2;

L_0x561a3b0: // from 0x561a39a
    rax = 0;

L_0x561a3b2: // from 0x561a3a7
    // 0x561a3b2..0x561a423
    // mov rcx,[rsi+0x260]
    // mov [rbp+0x2EF8],rcx
    // mov [rbp+0x2F00],rax
    // lea rax,[rbp+0x3108]
    // movdqu [rax-0x200],xmm15
    // mov qword ptr [rax-0x1F0],0
    // mov byte ptr [rbp+0x2F20],1
    // mov byte ptr [rbp+0x2F50],0
    // mov [rbp+0x2F28],r12
    // mov rcx,[rbp+0x3140]
    // mov [rbp+0x2F30],rcx
    // movdqu [rax-0x1D0],xmm15
    // mov qword ptr [rax-0x1C0],0
    // mov r12,[rbp+0x3240]
    // cmp rdi,r12
    // je 0x561A4EC
    // mov rax,0xAAAAAAAAAAAAAAB
    // cmp [rbp+0x2790],rax
    // jae 0x563EAD8
    // mov rax,[rbp+0x3140]
    // mov rcx,[rax]
    // mov r9d,1
    // lea rdx,[rbp+0x27A0]
    // mov r8,[rbp+0x3220]
    // call 0xA78940
    rcx = load64(rsi + 0x260);
    store64(rbp + 0x2EF8, rcx);
    store64(rbp + 0x2F00, rax);
    rax = rbp + 0x3108;
    zero_xmm(rax - 0x200);
    store64(rax - 0x1F0, 0);
    store8(rbp + 0x2F20, 1);
    store8(rbp + 0x2F50, 0);
    store64(rbp + 0x2F28, r12);
    rcx = load64(rbp + 0x3140);
    store64(rbp + 0x2F30, rcx);
    zero_xmm(rax - 0x1D0);
    store64(rax - 0x1C0, 0);
    r12 = load64(rbp + 0x3240);
    if (rdi == r12) goto L_0x561a4ec;
    rax = 0xAAAAAAAAAAAAAAB;
    if (load64(rbp + 0x2790) >= rax) { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563ead8; }
    rax = load64(rbp + 0x3140);
    rcx = load64(rax);
    r9 = 1;
    rdx = rbp + 0x27A0;
    r8 = load64(rbp + 0x3220);
    sub_a78940(rcx, rdx, r8, r9); // 0x561a45e  call 0xA78940

    // 0x561a463..0x561a4ec
    // nop
    // mov rsi,[rbp+0x27B0]
    // mov rax,[rbp+0x27A0]
    // mov rbx,[rbp+0x27A8]
    // mov rdi,[rax]
    // test rbx,rbx
    // je short 0x561A4B0
    // lock dec dword ptr [rbx+8]
    // jne short 0x561A4B0
    // mov rax,[rbx]
    // mov rax,[rax]
    // mov rcx,rbx
    // call qword ptr [0xF99FFA0]
    // lock dec dword ptr [rbx+0xC]
    // jne short 0x561A4B0
    // mov rax,[rbx]
    // mov rax,[rax+8]
    // mov rcx,rbx
    // call qword ptr [0xF99FFA0]
    rsi = load64(rbp + 0x27B0);
    rax = load64(rbp + 0x27A0);
    rbx = load64(rbp + 0x27A8);
    rdi = load64(rax);
    if (rbx == 0) goto L_0x561a4b0;
    {
        auto ref1_4 = reinterpret_cast<std::atomic<uint32_t>*>(rbx + 8);
        if (ref1_4->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x561a4b0;
    }
    rax = load64(rbx);
    rax = load64(rax);
    rcx = rbx;
    (void)call_rax_target(rax, rcx, rdx); // 0x561a490  call qword ptr [0xF99FFA0]
    {
        auto ref2_4 = reinterpret_cast<std::atomic<uint32_t>*>(rbx + 0xC);
        if (ref2_4->fetch_sub(1, std::memory_order_acq_rel) != 1) goto L_0x561a4b0;
    }
    rax = load64(rbx);
    rax = load64(rax + 8);
    rcx = rbx;
    (void)call_rax_target(rax, rcx, rdx); // 0x561a4a6  call qword ptr [0xF99FFA0]

L_0x561a4b0: // from 0x561a47f, 0x561a485, 0x561a49a
    // 0x561a4b0..0x561a4ec
    // add rdi,rsi
    // mov [rbp+0x2F38],rdi
    // mov [rbp+0x2F40],rdi
    // mov r8,[rbp+0x3220]
    // lea rsi,[rdi+r8]
    // mov [rbp+0x2F48],rsi
    // mov rcx,rdi
    // mov rdx,r12
    // call 0xEEC6DE0
    // mov [rbp+0x2F40],rsi
    // mov rsi,[rbp+0x31F0]
    rdi = rdi + rsi;
    store64(rbp + 0x2F38, rdi);
    store64(rbp + 0x2F40, rdi);
    r8 = load64(rbp + 0x3220);
    rsi = rdi + r8;
    store64(rbp + 0x2F48, rsi);
    rcx = rdi;
    rdx = r12;
    sub_eec6de0(rcx, rdx); // 0x561a4d9  call 0xEEC6DE0
    store64(rbp + 0x2F40, rsi);
    rsi = load64(rbp + 0x31F0);

L_0x561a4ec: // from 0x561a423
    // Chunk exit at 0x561a4ec
    // Save live registers back to state struct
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
    return;

    // Out-of-chunk goto targets (labels for other chunks to jump to)
L_0x5618830: // from 0x5619b78, 0x5619b86
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618830; }
L_0x5618d0c: // from 0x5619bb5
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618d0c; }
L_0x5618d3a: // from 0x5619bc6
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618d3a; }
L_0x56181fc: // from 0x5619c03
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x56181fc; }
L_0x5618206: // from 0x5619bee
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x5618206; }
L_0x561820b: // from 0x5619bd6, 0x5619c18, 0x5619c38
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561820b; }
L_0x563e938: // from multiple
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563e938; }
L_0x561b73d: // from 0x5619d04
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561b73d; }
L_0x561b70e: // from 0x5619d5c
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561b70e; }
L_0x563ead8: // from 0x561a43a
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563ead8; }
L_0x561a4ec_exit: // from 0x561a423
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561a4ec_exit; }
L_0x563f10c: // from 0x561a212
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563f10c; }
L_0x563f118: // from 0x5619e8b
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x563f118; }
L_0x561b6cb: // from 0x561a348
    { s.rax = rax; s.rcx = rcx; s.rdx = rdx; s.r8 = r8; s.r9 = r9; s.r10 = r10; goto L_0x561b6cb; }

} // end sub_55f1450_chunk_c27

} // namespace passes
} // namespace native