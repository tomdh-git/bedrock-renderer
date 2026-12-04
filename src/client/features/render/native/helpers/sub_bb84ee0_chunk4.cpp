// LIFT 0xbb84ee0 size 0x5bc4 1.26.62.01 sub_bb84ee0
// CHUNK 0xbb88a1d..0xbb893fa
// Unit U-EX7.bb84ee0.c03 -- sub_bb84ee0 part 4/5 range 0xbb88a1d..0xbb893fa (role render_pass_setup)
// Static step function; live state in ChunkState_bb84ee0_c04
// (docs/functions/bb84ee0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb84ee0_chunk4.h"
#include <cstring>
#include <emmintrin.h>

// Verbatim call instructions of [0xbb88a1d, 0xbb893fa), plain lines
// (two spaces after the address) for tools/sigs/verify_oc.py.
#if 0
0xbb88a3f  call 0x568AD40
0xbb88a56  call 0xBC04BB0
0xbb88ab4  call 0x76A8A0
0xbb88c9f  call 0xBC054A0
0xbb88ddd  call qword ptr [0xF99FFA0]
0xbb88e5b  call 0xBC04620
0xbb88eb5  call 0x568C420
0xbb88ec9  call 0x5693A80
0xbb88edd  call 0x5693A80
0xbb88ef1  call 0x5693A80
0xbb88f05  call 0x5693A80
0xbb88f22  call 0x5693A80
0xbb88f79  call 0x9D6D0
0xbb88f9e  call 0x2679A0
0xbb88fc7  call qword ptr [0xF99FFA0]
0xbb88fe1  call qword ptr [0xF99FFA0]
0xbb89003  call 0xEEC6DE0
0xbb89075  call 0xE935700
0xbb8909e  call 0xBC03CD0
0xbb890e3  call 0xE935700
0xbb89128  call 0xE935700
0xbb8916d  call 0xE935700
0xbb89192  call qword ptr [0xF99FFA0]
0xbb8919f  call 0xBC03CD0
0xbb891e4  call 0xE935700
0xbb8922d  call 0xE935700
0xbb8924b  call 0x56C9740
0xbb8929b  call 0xE935700
0xbb892e0  call 0xE935700
0xbb89308  call qword ptr [0xF99FFA0]
0xbb89322  call qword ptr [0xF99FFA0]
0xbb89332  call 0x9BC830
0xbb89344  call 0xE938CB0
0xbb8938c  call 0x5668AC0
0xbb89399  call 0xE938D70
0xbb893b8  call 0xE938CB0
0xbb893f0  call 0xE938D70
#endif

namespace native {
namespace helpers {

using namespace boundary;

// --- Frame accessors (rbp-relative; frame[] base is rbp at chunk entry) -------
template <typename T>
static inline T& frameAt(ChunkState_bb84ee0_c04& s, std::ptrdiff_t rbpOffset) {
    return *reinterpret_cast<T*>(s.frame + rbpOffset);
}

// r13-relative accessors
template <typename T>
static inline T& r13At(uint64_t r13, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<uint8_t*>(r13) + off);
}

// --- Game data reads ---------------------------------------------------------
static inline void* g_allocator_vtable() {
    return reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(imageBase() + kData_0x1233E1A8));
}

// --- Indirect call via CFG guard slot 0xF99FFA0 ------------------------------
// `call qword ptr [0xF99FFA0]` dispatches to the function pointer held in RAX.
// Lift as an indirect call through RAX (never read the data slot).
using f99ffa0_fn = void(*)(void*, void*, void*, void*);
static inline void call_indirect(void* fn, void* rcx, void* rdx, void* r8, void* r9) {
    reinterpret_cast<f99ffa0_fn>(fn)(rcx, rdx, r8, r9);
}

// ===========================================================================
// Step function for chunk 4/5: 0xbb88a1d..0xbb893fa
// ===========================================================================
static inline void chunk_bb84ee0_c04(ChunkState_bb84ee0_c04& s) {
    // Register mirrors from state struct
    uint64_t rax = s.rax;
    uint64_t rbx = s.rbx;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t rdi = 0; // first written at 0xbb88a32 (mov rdi,r12); not live-in
    uint64_t r8  = s.r8;
    uint64_t r9  = s.r9;
    uint64_t r10 = s.r10;
    uint64_t r11 = s.r11;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    __m128 xmm7 = s.xmm7;
    uint64_t rbp = s.rbp;
    uint8_t*  frame = s.frame;

    // 0xbb88a1d  mov rcx,[rbp+0x1478]
    rcx = frameAt<uint64_t>(s, 0x1478);
    // 0xbb88a24  mov [rbp+0x1260],rax
    frameAt<uint64_t>(s, 0x1260) = rax;
    // 0xbb88a2b  mov [rbp+0x1268],rcx
    frameAt<uint64_t>(s, 0x1268) = rcx;
    // 0xbb88a32  mov rdi,r12
    rdi = r12;
    // 0xbb88a35  mov rcx,r12
    rcx = r12;
    // 0xbb88a38  lea rdx,[rbp+0x1260]
    rdx = reinterpret_cast<uint64_t>(frame + 0x1260);
    // 0xbb88a3f  call 0x568AD40   ; -> sub_568ad40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb88a44  nop (ignored)
    // 0xbb88a45  lea rcx,[rbp+0x8E0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x8E0);
    // 0xbb88a4c  mov rdx,rdi
    rdx = rdi;
    // 0xbb88a4f  lea r8,[rbp+0x4B0]
    r8 = reinterpret_cast<uint64_t>(frame + 0x4B0);
    // 0xbb88a56  call 0xBC04BB0   ; -> sub_bc04bb0
    sub_bc04bb0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb88a5b  nop (ignored)
    // 0xbb88a5c  lea rcx,[0xF43FBF0]
    rcx = imageBase() + 0xF43FBF0ull;
    // 0xbb88a63  mov [rbp+0x1290],rcx
    frameAt<uint64_t>(s, 0x1290) = rcx;
    // 0xbb88a6a  lea rax,[rbp+0x1290]
    rax = reinterpret_cast<uint64_t>(frame + 0x1290);
    // 0xbb88a71  mov [rbp+0x12C8],rax
    frameAt<uint64_t>(s, 0x12C8) = rax;
    // 0xbb88a78  cmp qword ptr [rbp+0xC48],0
    // 0xbb88a80  jne 0xBB8A8C2   ; -> loc_bb8a8c2 (exits chunk to chunk 5)
    if (frameAt<uint64_t>(s, 0x0C48) != 0) {
        s.next_rva = 0xBB8A8C2;
        return;
    }
    // 0xbb88a86  mov [rbp+0xC10],rcx
    frameAt<uint64_t>(s, 0x0C10) = rcx;
    // 0xbb88a8d  lea rax,[rbp+0xC10]
    rax = reinterpret_cast<uint64_t>(frame + 0x0C10);
    // 0xbb88a94  mov [rbp+0xC48],rax
    frameAt<uint64_t>(s, 0x0C48) = rax;
    // 0xbb88a9b  mov qword ptr [rbp+0x12C8],0
    frameAt<uint64_t>(s, 0x12C8) = 0;
    // 0xbb88aa6  lea rcx,[rbp+0x1410]
    rcx = reinterpret_cast<uint64_t>(frame + 0x1410);
    // 0xbb88aad  lea rdx,[rbp+0x1468]
    rdx = reinterpret_cast<uint64_t>(frame + 0x1468);
    // 0xbb88ab4  call 0x76A8A0   ; -> sub_76a8a0 (stl boundary)
    boundary::sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88ab9  nop (ignored)
    // 0xbb88aba  mov rdi,[rbp+0x1410]
    rdi = frameAt<uint64_t>(s, 0x1410);
    // 0xbb88ac1  mov rcx,[rbp+0x1418]
    rcx = frameAt<uint64_t>(s, 0x1418);
    // 0xbb88ac8  mov rax,[rbp+0x1430]
    rax = frameAt<uint64_t>(s, 0x1430);
    // 0xbb88acf  mov qword ptr [rbp+0x1430],0xF
    frameAt<uint64_t>(s, 0x1430) = 0xF;
    // 0xbb88ada  mov byte ptr [rbp+0x1418],0
    frameAt<uint8_t>(s, 0x1418) = 0;
    // 0xbb88ae1  mov qword ptr [rbp+0x1408],0
    frameAt<uint64_t>(s, 0x1408) = 0;
    // 0xbb88aec  mov [rbp+0x13E8],rcx
    frameAt<uint64_t>(s, 0x13E8) = rcx;
    // 0xbb88af3  mov [rbp+0x13E0],rdi
    frameAt<uint64_t>(s, 0x13E0) = rdi;
    // 0xbb88afa  mov qword ptr [rbp+0x13F8],0
    frameAt<uint64_t>(s, 0x13F8) = 0;
    // 0xbb88b05  mov qword ptr [rbp+0x1400],0xF
    frameAt<uint64_t>(s, 0x1400) = 0xF;
    // 0xbb88b10  mov byte ptr [rbp+0x13E8],0
    frameAt<uint8_t>(s, 0x13E8) = 0;
    // 0xbb88b17  mov rdx,[rbp+0x15F0]
    rdx = frameAt<uint64_t>(s, 0x15F0);
    // 0xbb88b1e  movups xmm0,[rdx]
    // 0xbb88b21  movups xmm1,[rdx+0x10]
    // 0xbb88b25  movups xmm2,[rdx+0x20]
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(rdx));
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(rdx + 0x10));
        __m128 xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(rdx + 0x20));
        // 0xbb88b29  movups [r13+0x50],xmm2
        _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x50), xmm2);
        // 0xbb88b2e  movups [r13+0x40],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x40), xmm1);
        // 0xbb88b33  movups [r13+0x30],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x30), xmm0);
    }
    // 0xbb88b38  mov rdx,[rbp+0x1490]
    rdx = frameAt<uint64_t>(s, 0x1490);
    // 0xbb88b3f  mov [rbp+0x1F0],rdx
    frameAt<uint64_t>(s, 0x01F0) = rdx;
    // 0xbb88b46  mov edx,[rbp+0x1258]
    rdx = frameAt<uint32_t>(s, 0x1258);
    // 0xbb88b4c  mov [r13+0x70],edx
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r13) + 0x70) = static_cast<uint32_t>(rdx);
    // 0xbb88b50  mov rdx,[rbp+0x1250]
    rdx = frameAt<uint64_t>(s, 0x1250);
    // 0xbb88b57  mov [r13+0x68],rdx
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0x68) = rdx;
    // 0xbb88b5b  mov rdx,[rbp+0x1388]
    rdx = frameAt<uint64_t>(s, 0x1388);
    // 0xbb88b62  mov [rbp+0x208],rdx
    frameAt<uint64_t>(s, 0x0208) = rdx;
    // 0xbb88b69  mov byte ptr [rbp+0x212],0
    frameAt<uint8_t>(s, 0x0212) = 0;
    // 0xbb88b70  mov rdx,[rbp+0x1448]
    rdx = frameAt<uint64_t>(s, 0x1448);
    // 0xbb88b77  mov [rbp+0x218],rdx
    frameAt<uint64_t>(s, 0x0218) = rdx;
    // 0xbb88b7e  mov edx,[rbp+0x1238]
    rdx = frameAt<uint32_t>(s, 0x1238);
    // 0xbb88b84  mov [r13+0x98],edx
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r13) + 0x98) = static_cast<uint32_t>(rdx);
    // 0xbb88b8b  mov rdx,[rbp+0x1230]
    rdx = frameAt<uint64_t>(s, 0x1230);
    // 0xbb88b92  mov [r13+0x90],rdx
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0x90) = rdx;
    // 0xbb88b99  mov rdx,[rbp+0x1498]
    rdx = frameAt<uint64_t>(s, 0x1498);
    // 0xbb88ba0  mov [rbp+0x230],rdx
    frameAt<uint64_t>(s, 0x0230) = rdx;
    // 0xbb88ba7  mov byte ptr [rbp+0x23A],0
    frameAt<uint8_t>(s, 0x023A) = 0;
    // 0xbb88bae  mov rdx,[rbp+0x13D8]
    rdx = frameAt<uint64_t>(s, 0x13D8);
    // 0xbb88bb5  mov [rbp+0x240],rdx
    frameAt<uint64_t>(s, 0x0240) = rdx;
    // 0xbb88bbc  mov edx,[rbp+0x1248]
    rdx = frameAt<uint32_t>(s, 0x1248);
    // 0xbb88bc2  mov [r13+0xC0],edx
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r13) + 0xC0) = static_cast<uint32_t>(rdx);
    // 0xbb88bc9  mov rdx,[rbp+0x1240]
    rdx = frameAt<uint64_t>(s, 0x1240);
    // 0xbb88bd0  mov [r13+0xB8],rdx
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0xB8) = rdx;
    // 0xbb88bd7  mov rdx,[rbp+0x1450]
    rdx = frameAt<uint64_t>(s, 0x1450);
    // 0xbb88bde  mov [rbp+0x258],rdx
    frameAt<uint64_t>(s, 0x0258) = rdx;
    // 0xbb88be5  mov byte ptr [rbp+0x262],0
    frameAt<uint8_t>(s, 0x0262) = 0;
    // 0xbb88bec  mov rdx,[rbp+0x14A8]
    rdx = frameAt<uint64_t>(s, 0x14A8);
    // 0xbb88bf3  mov [rbp+0x268],rdx
    frameAt<uint64_t>(s, 0x0268) = rdx;
    // 0xbb88bfa  mov edx,[rbp+0x1228]
    rdx = frameAt<uint32_t>(s, 0x1228);
    // 0xbb88c00  mov [r13+0xE8],edx
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r13) + 0xE8) = static_cast<uint32_t>(rdx);
    // 0xbb88c07  mov rdx,[rbp+0x1220]
    rdx = frameAt<uint64_t>(s, 0x1220);
    // 0xbb88c0e  mov [r13+0xE0],rdx
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0xE0) = rdx;
    // 0xbb88c15  mov rdx,[rbp+0x14A0]
    rdx = frameAt<uint64_t>(s, 0x14A0);
    // 0xbb88c1c  mov [rbp+0x280],rdx
    frameAt<uint64_t>(s, 0x0280) = rdx;
    // 0xbb88c23  mov byte ptr [rbp+0x28A],0
    frameAt<uint8_t>(s, 0x028A) = 0;
    // 0xbb88c2a  mov r8,[rbp+0x15B0]
    r8 = frameAt<uint64_t>(s, 0x15B0);
    // 0xbb88c31  mov rdx,[r8+0x10]
    rdx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r8) + 0x10);
    // 0xbb88c35  mov [r13+0x110],rdx
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0x110) = rdx;
    // 0xbb88c3c  movups xmm0,[r8]
    // 0xbb88c40  movups [r13+0x100],xmm0
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r8));
        _mm_storeu_ps(reinterpret_cast<float*>(r13 + 0x100), xmm0);
    }
    // 0xbb88c48  mov qword ptr [rbp+0x1B8],0
    frameAt<uint64_t>(s, 0x01B8) = 0;
    // 0xbb88c53  mov [rbp+0x198],rcx
    frameAt<uint64_t>(s, 0x0198) = rcx;
    // 0xbb88c5a  mov rcx,[rbp+0x1420]
    rcx = frameAt<uint64_t>(s, 0x1420);
    // 0xbb88c61  mov [rbp+0x13F0],rcx
    frameAt<uint64_t>(s, 0x13F0) = rcx;
    // 0xbb88c68  movupd xmm0,[rbp+0x1420]
    // 0xbb88c70  movupd [rbp+0x1A0],xmm0
    {
        __m128d xmm0 = _mm_loadu_pd(reinterpret_cast<const double*>(frame + 0x1420));
        _mm_storeu_pd(reinterpret_cast<double*>(frame + 0x01A0), xmm0);
    }
    // 0xbb88c78  mov [rbp+0x1B0],rax
    frameAt<uint64_t>(s, 0x01B0) = rax;
    // 0xbb88c7f  mov qword ptr [rbp+0x1428],0
    frameAt<uint64_t>(s, 0x1428) = 0;
    // 0xbb88c8a  mov [rbp+0x190],rdi
    frameAt<uint64_t>(s, 0x0190) = rdi;
    // 0xbb88c91  lea rcx,[rbp+0xCD0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x0CD0);
    // 0xbb88c98  lea rdx,[rbp+0x8E0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x08E0);
    // 0xbb88c9f  call 0xBC054A0   ; -> sub_bc054a0
    sub_bc054a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88ca4  nop (ignored)
    // 0xbb88ca5  mov qword ptr [rbp+0x1068],0
    frameAt<uint64_t>(s, 0x1068) = 0;
    // 0xbb88cb0  movups xmm0,[r13+8]
    // 0xbb88cb5  movups xmm1,[r13+0x18]
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 8));
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x18));
        // 0xbb88cba  lea rax,[rbp+0x1048]
        rax = reinterpret_cast<uint64_t>(frame + 0x1048);
        // 0xbb88cc1  movups [rax+0x10],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x10), xmm1);
        // 0xbb88cc5  movups [rax],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm0);
    }
    // 0xbb88cc8  mov qword ptr [rbp+0x1A8],0
    frameAt<uint64_t>(s, 0x01A8) = 0;
    // 0xbb88cd3  mov qword ptr [rbp+0x1B0],0xF
    frameAt<uint64_t>(s, 0x01B0) = 0xF;
    // 0xbb88cde  mov byte ptr [rbp+0x198],0
    frameAt<uint8_t>(s, 0x0198) = 0;
    // 0xbb88ce5  mov [rbp+0x1040],rdi
    frameAt<uint64_t>(s, 0x1040) = rdi;
    // 0xbb88cec  movups xmm0,[r13+0x30]
    // 0xbb88cf1  movups xmm1,[r13+0x40]
    // 0xbb88cf6  movups xmm2,[r13+0x50]
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x30));
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x40));
        __m128 xmm2 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x50));
        // 0xbb88cfb  lea rax,[rbp+0x1070]
        rax = reinterpret_cast<uint64_t>(frame + 0x1070);
        // 0xbb88d02  movups [rax+0x20],xmm2
        _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x20), xmm2);
        // 0xbb88d06  movups [rax+0x10],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(rax + 0x10), xmm1);
        // 0xbb88d0a  movups [rax],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm0);
    }
    // 0xbb88d0d  mov rax,[r13+0x80]
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0x80);
    // 0xbb88d14  lea rcx,[rbp+0x10A0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x10A0);
    // 0xbb88d1b  mov [rcx+0x20],rax
    *reinterpret_cast<uint64_t*>(rcx + 0x20) = rax;
    // 0xbb88d1f  movups xmm0,[r13+0x60]
    // 0xbb88d24  movups xmm1,[r13+0x70]
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x60));
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x70));
        // 0xbb88d29  movups [rcx+0x10],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(rcx + 0x10), xmm1);
        // 0xbb88d2d  movups [rcx],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(rcx), xmm0);
    }
    // 0xbb88d30  mov rax,[r13+0xA8]
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0xA8);
    // 0xbb88d37  lea rcx,[rbp+0x10C8]
    rcx = reinterpret_cast<uint64_t>(frame + 0x10C8);
    // 0xbb88d3e  mov [rcx+0x20],rax
    *reinterpret_cast<uint64_t*>(rcx + 0x20) = rax;
    // 0xbb88d42  movups xmm0,[r13+0x88]
    // 0xbb88d4a  movups xmm1,[r13+0x98]
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x88));
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0x98));
        // 0xbb88d52  movups [rcx+0x10],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(rcx + 0x10), xmm1);
        // 0xbb88d56  movups [rcx],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(rcx), xmm0);
    }
    // 0xbb88d59  mov rax,[r13+0xD0]
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0xD0);
    // 0xbb88d60  lea rcx,[rbp+0x10F0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x10F0);
    // 0xbb88d67  mov [rcx+0x20],rax
    *reinterpret_cast<uint64_t*>(rcx + 0x20) = rax;
    // 0xbb88d6b  movups xmm0,[r13+0xB0]
    // 0xbb88d73  movups xmm1,[r13+0xC0]
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0xB0));
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0xC0));
        // 0xbb88d7b  movups [rcx+0x10],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(rcx + 0x10), xmm1);
        // 0xbb88d7f  movups [rcx],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(rcx), xmm0);
    }
    // 0xbb88d82  mov rax,[r13+0xF8]
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0xF8);
    // 0xbb88d89  lea rcx,[rbp+0x1118]
    rcx = reinterpret_cast<uint64_t>(frame + 0x1118);
    // 0xbb88d90  mov [rcx+0x20],rax
    *reinterpret_cast<uint64_t*>(rcx + 0x20) = rax;
    // 0xbb88d94  movups xmm0,[r13+0xD8]
    // 0xbb88d9c  movups xmm1,[r13+0xE8]
    {
        __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0xD8));
        __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(r13 + 0xE8));
        // 0xbb88da4  movups [rcx+0x10],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(rcx + 0x10), xmm1);
        // 0xbb88da8  movups [rcx],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(rcx), xmm0);
    }
    // 0xbb88dab  mov rax,[r13+0x110]
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r13) + 0x110);
    // 0xbb88db2  lea rcx,[rbp+0x1140]
    rcx = reinterpret_cast<uint64_t>(frame + 0x1140);
    // 0xbb88db9  mov [rcx+0x10],rax
    *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;
    // 0xbb88dbd  movupd xmm0,[r13+0x100]
    // 0xbb88dc6  movupd [rcx],xmm0
    {
        __m128d xmm0 = _mm_loadu_pd(reinterpret_cast<const double*>(r13 + 0x100));
        _mm_storeu_pd(reinterpret_cast<double*>(rcx), xmm0);
    }
    // 0xbb88dca  mov rcx,[0x1233E1A8]   ; [data_1233e1a8]
    rcx = reinterpret_cast<uint64_t>(g_allocator_vtable());
    // 0xbb88dd1  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb88dd4  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbb88dd8  mov edx,0x3B8
    rdx = 0x3B8;
    // 0xbb88ddd  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    // 0xbb88de3  nop (ignored)
    // 0xbb88de4  mov rbx,rax
    rbx = rax;
    // 0xbb88de7  test rax,rax
    // 0xbb88dea  je 0xBB8932D   ; -> loc_bb8932d
    if (rax == 0) {
        goto loc_bb8932d;
    }

    // ---- fall-through: loc_bb88df0 is reached from loc_bb89338 (jmp back) ----
loc_bb88df0:
    // 0xbb88df0  mov rax,0x100000001
    rax = 0x100000001ull;
    // 0xbb88dfa  mov [rbx+8],rax
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;
    // 0xbb88dfe  lea rax,[0xF221610]   ; [data_f221610]
    rax = imageBase() + 0xF221610ull;
    // 0xbb88e05  mov [rbx],rax
    *reinterpret_cast<uint64_t*>(rbx) = rax;
    // 0xbb88e08  cmp qword ptr [rbp+0xCE8],0x10
    // 0xbb88e10  lea rax,[rbp+0xCD0]
    rax = reinterpret_cast<uint64_t>(frame + 0x0CD0);
    // 0xbb88e17  jb short 0xBB88E20   ; -> loc_bb88e20
    if (frameAt<uint64_t>(s, 0x0CE8) < 0x10) {
        goto loc_bb88e20;
    }
    // 0xbb88e19  mov rax,[rbp+0xCD0]
    rax = frameAt<uint64_t>(s, 0x0CD0);

loc_bb88e20:
    // 0xbb88e20  mov rdi,rbx
    rdi = rbx;
    // 0xbb88e23  add rdi,0x10
    rdi += 0x10;
    // 0xbb88e27  mov rcx,[rbp+0xCE0]
    rcx = frameAt<uint64_t>(s, 0x0CE0);
    // 0xbb88e2e  mov [rbp+0x7C8],rax
    frameAt<uint64_t>(s, 0x07C8) = rax;
    // 0xbb88e35  mov [rbp+0x7D0],rcx
    frameAt<uint64_t>(s, 0x07D0) = rcx;
    // 0xbb88e3c  mov rcx,rdi
    rcx = rdi;
    // 0xbb88e3f  lea rdx,[rbp+0x1000]
    rdx = reinterpret_cast<uint64_t>(frame + 0x1000);
    // 0xbb88e46  lea r8,[rbp+0x7C8]
    r8 = reinterpret_cast<uint64_t>(frame + 0x07C8);
    // 0xbb88e4d  lea r9,[rbp+0xCF0]
    r9 = reinterpret_cast<uint64_t>(frame + 0x0CF0);
    // 0xbb88e54  mov [rbp+0x14A8],rbx
    frameAt<uint64_t>(s, 0x14A8) = rbx;
    // 0xbb88e5b  call 0xBC04620   ; -> sub_bc04620
    sub_bc04620(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb88e60  nop (ignored)
    // 0xbb88e61  mov [rbp+0x1378],rdi
    frameAt<uint64_t>(s, 0x1378) = rdi;
    // 0xbb88e68  mov rcx,[rbp+0x14A8]
    rcx = frameAt<uint64_t>(s, 0x14A8);
    // 0xbb88e6f  mov [rbp+0x1380],rcx
    frameAt<uint64_t>(s, 0x1380) = rcx;
    // 0xbb88e76  mov rax,[rbp+0x14B0]
    rax = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88e7d  mov rdx,[rax+0x10]
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    // 0xbb88e81  cmp rdx,[rax+0x18]
    // 0xbb88e85  je 0xBB88F90   ; -> loc_bb88f90
    if (rdx == *reinterpret_cast<uint64_t*>(rax + 0x18)) {
        goto loc_bb88f90;
    }
    // 0xbb88e8b  mov [rdx],rdi
    *reinterpret_cast<uint64_t*>(rdx) = rdi;
    // 0xbb88e8e  mov [rdx+8],rcx
    *reinterpret_cast<uint64_t*>(rdx + 8) = rcx;
    // 0xbb88e92  add qword ptr [rax+0x10],0x10
    *reinterpret_cast<uint64_t*>(rax + 0x10) += 0x10;

loc_bb88e97:
    // 0xbb88e97  mov rcx,[rbp+0x14B0]
    rcx = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88e9e  mov byte ptr [rcx+0x60],1
    *reinterpret_cast<uint8_t*>(rcx + 0x60) = 1;
    // 0xbb88ea2  mov rax,[rcx+0x10]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    // 0xbb88ea6  mov rax,[rax-0x10]
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);
    // 0xbb88eaa  mov [rcx+0x58],rax
    *reinterpret_cast<uint64_t*>(rcx + 0x58) = rax;
    // 0xbb88eae  lea rdx,[rbp+0x1140]
    rdx = reinterpret_cast<uint64_t>(frame + 0x1140);
    // 0xbb88eb5  call 0x568C420   ; -> sub_568c420
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88eba  nop (ignored)
    // 0xbb88ebb  mov rcx,[rbp+0x14B0]
    rcx = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88ec2  lea rdx,[rbp+0x1118]
    rdx = reinterpret_cast<uint64_t>(frame + 0x1118);
    // 0xbb88ec9  call 0x5693A80   ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88ece  nop (ignored)
    // 0xbb88ecf  mov rcx,[rbp+0x14B0]
    rcx = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88ed6  lea rdx,[rbp+0x10F0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x10F0);
    // 0xbb88edd  call 0x5693A80   ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88ee2  nop (ignored)
    // 0xbb88ee3  mov rcx,[rbp+0x14B0]
    rcx = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88eea  lea rdx,[rbp+0x10C8]
    rdx = reinterpret_cast<uint64_t>(frame + 0x10C8);
    // 0xbb88ef1  call 0x5693A80   ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88ef6  nop (ignored)
    // 0xbb88ef7  mov rcx,[rbp+0x14B0]
    rcx = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88efe  lea rdx,[rbp+0x10A0]
    rdx = reinterpret_cast<uint64_t>(frame + 0x10A0);
    // 0xbb88f05  call 0x5693A80   ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88f0a  nop (ignored)
    // 0xbb88f0b  cmp byte ptr [rbp+0x1098],1
    // 0xbb88f12  jne short 0xBB88F28   ; -> loc_bb88f28
    if (frameAt<uint8_t>(s, 0x1098) != 1) {
        goto loc_bb88f28;
    }
    // 0xbb88f14  mov rcx,[rbp+0x14B0]
    rcx = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88f1b  lea rdx,[rbp+0x1070]
    rdx = reinterpret_cast<uint64_t>(frame + 0x1070);
    // 0xbb88f22  call 0x5693A80   ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88f27  nop (ignored)

loc_bb88f28:
    // 0xbb88f28  mov rax,[rbp+0x14B0]
    rax = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb88f2f  mov r14,[rax+0x58]
    r14 = *reinterpret_cast<uint64_t*>(rax + 0x58);
    // 0xbb88f33  lea rax,[r14+8]
    rax = r14 + 8;
    // 0xbb88f37  lea rcx,[rbp+0x1040]
    rcx = reinterpret_cast<uint64_t>(frame + 0x1040);
    // 0xbb88f3e  cmp rax,rcx
    // 0xbb88f41  je 0xBB8900C   ; -> loc_bb8900c
    if (rax == rcx) {
        goto loc_bb8900c;
    }
    // 0xbb88f47  cmp qword ptr [rbp+0x1060],0x10
    // 0xbb88f4f  lea r9,[rbp+0x1048]
    r9 = reinterpret_cast<uint64_t>(frame + 0x1048);
    // 0xbb88f56  jb short 0xBB88F5F   ; -> loc_bb88f5f
    if (frameAt<uint64_t>(s, 0x1060) < 0x10) {
        goto loc_bb88f5f;
    }
    // 0xbb88f58  mov r9,[rbp+0x1048]
    r9 = frameAt<uint64_t>(s, 0x1048);

loc_bb88f5f:
    // 0xbb88f5f  lea rbx,[r14+0x10]
    rbx = r14 + 0x10;
    // 0xbb88f63  mov rdi,[rbp+0x1058]
    rdi = frameAt<uint64_t>(s, 0x1058);
    // 0xbb88f6a  mov rax,[r14+0x28]
    rax = *reinterpret_cast<uint64_t*>(r14 + 0x28);
    // 0xbb88f6e  cmp rdi,rax
    // 0xbb88f71  jbe short 0xBB88FEC   ; -> loc_bb88fec
    if (rdi <= rax) {
        goto loc_bb88fec;
    }
    // 0xbb88f73  mov rcx,rbx
    rcx = rbx;
    // 0xbb88f76  mov rdx,rdi
    rdx = rdi;
    // 0xbb88f79  call 0x9D6D0   ; -> sub_9d6d0
    boundary::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb88f7e  nop (ignored)
    // 0xbb88f7f  jmp 0xBB8900C   ; -> loc_bb8900c
    goto loc_bb8900c;
    // 0xbb88f84  nop [rax+rax]   ; padding (ignored)

loc_bb88f90:
    // 0xbb88f90  mov rcx,[rbp+0xCC8]
    rcx = frameAt<uint64_t>(s, 0x0CC8);
    // 0xbb88f97  lea r8,[rbp+0x1378]
    r8 = reinterpret_cast<uint64_t>(frame + 0x1378);
    // 0xbb88f9e  call 0x2679A0   ; -> sub_2679a0
    boundary::sub_2679a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8));
    // 0xbb88fa3  nop (ignored)
    // 0xbb88fa4  mov rdi,[rbp+0x1380]
    rdi = frameAt<uint64_t>(s, 0x1380);
    // 0xbb88fab  test rdi,rdi
    // 0xbb88fae  je 0xBB88E97   ; -> loc_bb88e97
    if (rdi == 0) {
        goto loc_bb88e97;
    }
    // 0xbb88fb4  lock dec dword ptr [rdi+8]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 8);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            goto loc_bb88e97;
        }
    }
    // 0xbb88fb8  jne 0xBB88E97   ; -> loc_bb88e97 (handled above via !=1)
    // 0xbb88fbe  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb88fc1  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbb88fc4  mov rcx,rdi
    rcx = rdi;
    // 0xbb88fc7  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb88fcd  lock dec dword ptr [rdi+0xC]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 0xC);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            goto loc_bb88e97;
        }
    }
    // 0xbb88fd1  jne 0xBB88E97   ; -> loc_bb88e97 (handled above)
    // 0xbb88fd7  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb88fda  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbb88fde  mov rcx,rdi
    rcx = rdi;
    // 0xbb88fe1  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb88fe7  jmp 0xBB88E97   ; -> loc_bb88e97
    goto loc_bb88e97;

loc_bb88fec:
    // 0xbb88fec  cmp rax,0x10
    // 0xbb88ff0  jb short 0xBB88FF6   ; -> loc_bb88ff6
    if (rax < 0x10) {
        goto loc_bb88ff6;
    }
    // 0xbb88ff2  mov rbx,[r14+0x10]
    rbx = *reinterpret_cast<uint64_t*>(r14 + 0x10);

loc_bb88ff6:
    // 0xbb88ff6  mov [r14+0x20],rdi
    *reinterpret_cast<uint64_t*>(r14 + 0x20) = rdi;
    // 0xbb88ffa  mov rcx,rbx
    rcx = rbx;
    // 0xbb88ffd  mov rdx,r9
    rdx = r9;
    // 0xbb89000  mov r8,rdi
    r8 = rdi;
    // 0xbb89003  call 0xEEC6DE0   ; -> sub_eec6de0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    // 0xbb89008  mov byte ptr [rbx+rdi],0
    *reinterpret_cast<uint8_t*>(rbx + rdi) = 0;

loc_bb8900c:
    // 0xbb8900c  mov rax,[rbp+0x1040]
    rax = frameAt<uint64_t>(s, 0x1040);
    // 0xbb89013  mov [r14+8],rax
    *reinterpret_cast<uint64_t*>(r14 + 8) = rax;
    // 0xbb89017  mov qword ptr [r14+0x30],0
    *reinterpret_cast<uint64_t*>(r14 + 0x30) = 0;
    // 0xbb8901f  mov rax,[rbp+0x14B0]
    rax = frameAt<uint64_t>(s, 0x14B0);
    // 0xbb89026  mov qword ptr [rax+0x58],0
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;
    // 0xbb8902e  mov rax,[rbp+0x1060]
    rax = frameAt<uint64_t>(s, 0x1060);
    // 0xbb89035  cmp rax,0x10
    // 0xbb89039  lea r14,[rbp+0x12E0]
    r14 = reinterpret_cast<uint64_t>(frame + 0x12E0);
    // 0xbb89040  jb short 0xBB8907A   ; -> loc_bb8907a
    if (rax < 0x10) {
        goto loc_bb8907a;
    }
    // 0xbb89042  mov rcx,[rbp+0x1048]
    rcx = frameAt<uint64_t>(s, 0x1048);
    // 0xbb89049  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb8904d  cmp rdx,0x1000
    // 0xbb89054  jb short 0xBB89075   ; -> loc_bb89075
    if (rdx < 0x1000) {
        goto loc_bb89075;
    }
    // 0xbb89056  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb8905a  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb8905e  sub rcx,r8
    rcx -= r8;
    // 0xbb89061  cmp rcx,0x20
    // 0xbb89065  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb8906b  add rax,0x28
    rax += 0x28;
    // 0xbb8906f  mov rdx,rax
    rdx = rax;
    // 0xbb89072  mov rcx,r8
    rcx = r8;

loc_bb89075:
    // 0xbb89075  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb8907a:
    // 0xbb8907a  mov qword ptr [rbp+0x1058],0
    frameAt<uint64_t>(s, 0x1058) = 0;
    // 0xbb89085  mov qword ptr [rbp+0x1060],0xF
    frameAt<uint64_t>(s, 0x1060) = 0xF;
    // 0xbb89090  mov byte ptr [rbp+0x1048],0
    frameAt<uint8_t>(s, 0x1048) = 0;
    // 0xbb89097  lea rcx,[rbp+0xCD0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x0CD0);
    // 0xbb8909e  call 0xBC03CD0   ; -> sub_bc03cd0
    sub_bc03cd0(reinterpret_cast<void*>(rcx));
    // 0xbb890a3  mov rax,[rbp+0x1B0]
    rax = frameAt<uint64_t>(s, 0x01B0);
    // 0xbb890aa  cmp rax,0x10
    // 0xbb890ae  jb short 0xBB890E8   ; -> loc_bb890e8
    if (rax < 0x10) {
        goto loc_bb890e8;
    }
    // 0xbb890b0  mov rcx,[rbp+0x198]
    rcx = frameAt<uint64_t>(s, 0x0198);
    // 0xbb890b7  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb890bb  cmp rdx,0x1000
    // 0xbb890c2  jb short 0xBB890E3   ; -> loc_bb890e3
    if (rdx < 0x1000) {
        goto loc_bb890e3;
    }
    // 0xbb890c4  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb890c8  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb890cc  sub rcx,r8
    rcx -= r8;
    // 0xbb890cf  cmp rcx,0x20
    // 0xbb890d3  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb890d9  add rax,0x28
    rax += 0x28;
    // 0xbb890dd  mov rdx,rax
    rdx = rax;
    // 0xbb890e0  mov rcx,r8
    rcx = r8;

loc_bb890e3:
    // 0xbb890e3  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb890e8:
    // 0xbb890e8  mov rax,[rbp+0x1400]
    rax = frameAt<uint64_t>(s, 0x1400);
    // 0xbb890ef  cmp rax,0x10
    // 0xbb890f3  jb short 0xBB8912D   ; -> loc_bb8912d
    if (rax < 0x10) {
        goto loc_bb8912d;
    }
    // 0xbb890f5  mov rcx,[rbp+0x13E8]
    rcx = frameAt<uint64_t>(s, 0x13E8);
    // 0xbb890fc  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb89100  cmp rdx,0x1000
    // 0xbb89107  jb short 0xBB89128   ; -> loc_bb89128
    if (rdx < 0x1000) {
        goto loc_bb89128;
    }
    // 0xbb89109  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb8910d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb89111  sub rcx,r8
    rcx -= r8;
    // 0xbb89114  cmp rcx,0x20
    // 0xbb89118  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb8911e  add rax,0x28
    rax += 0x28;
    // 0xbb89122  mov rdx,rax
    rdx = rax;
    // 0xbb89125  mov rcx,r8
    rcx = r8;

loc_bb89128:
    // 0xbb89128  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb8912d:
    // 0xbb8912d  mov rax,[rbp+0x1430]
    rax = frameAt<uint64_t>(s, 0x1430);
    // 0xbb89134  cmp rax,0x10
    // 0xbb89138  jb short 0xBB89172   ; -> loc_bb89172
    if (rax < 0x10) {
        goto loc_bb89172;
    }
    // 0xbb8913a  mov rcx,[rbp+0x1418]
    rcx = frameAt<uint64_t>(s, 0x1418);
    // 0xbb89141  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb89145  cmp rdx,0x1000
    // 0xbb8914c  jb short 0xBB8916D   ; -> loc_bb8916d
    if (rdx < 0x1000) {
        goto loc_bb8916d;
    }
    // 0xbb8914e  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb89152  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb89156  sub rcx,r8
    rcx -= r8;
    // 0xbb89159  cmp rcx,0x20
    // 0xbb8915d  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb89163  add rax,0x28
    rax += 0x28;
    // 0xbb89167  mov rdx,rax
    rdx = rax;
    // 0xbb8916a  mov rcx,r8
    rcx = r8;

loc_bb8916d:
    // 0xbb8916d  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb89172:
    // 0xbb89172  mov rcx,[rbp+0x12C8]
    rcx = frameAt<uint64_t>(s, 0x12C8);
    // 0xbb89179  test rcx,rcx
    // 0xbb8917c  je short 0xBB89198   ; -> loc_bb89198
    if (rcx == 0) {
        goto loc_bb89198;
    }
    // 0xbb8917e  lea rax,[rbp+0x1290]
    rax = reinterpret_cast<uint64_t>(frame + 0x1290);
    // 0xbb89185  cmp rcx,rax
    // 0xbb89188  setne dl
    rdx = (rcx != rax) ? 1 : 0;
    // 0xbb8918b  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0xbb8918e  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // 0xbb89192  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

loc_bb89198:
    // 0xbb89198  lea rcx,[rbp+0x8E0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x08E0);
    // 0xbb8919f  call 0xBC03CD0   ; -> sub_bc03cd0
    sub_bc03cd0(reinterpret_cast<void*>(rcx));
    // 0xbb891a4  mov rax,[rbp+0x1288]
    rax = frameAt<uint64_t>(s, 0x1288);
    // 0xbb891ab  cmp rax,0x10
    // 0xbb891af  jb short 0xBB891E9   ; -> loc_bb891e9
    if (rax < 0x10) {
        goto loc_bb891e9;
    }
    // 0xbb891b1  mov rcx,[rbp+0x1270]
    rcx = frameAt<uint64_t>(s, 0x1270);
    // 0xbb891b8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb891bc  cmp rdx,0x1000
    // 0xbb891c3  jb short 0xBB891E4   ; -> loc_bb891e4
    if (rdx < 0x1000) {
        goto loc_bb891e4;
    }
    // 0xbb891c5  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb891c9  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb891cd  sub rcx,r8
    rcx -= r8;
    // 0xbb891d0  cmp rcx,0x20
    // 0xbb891d4  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb891da  add rax,0x28
    rax += 0x28;
    // 0xbb891de  mov rdx,rax
    rdx = rax;
    // 0xbb891e1  mov rcx,r8
    rcx = r8;

loc_bb891e4:
    // 0xbb891e4  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb891e9:
    // 0xbb891e9  cmp byte ptr [rbp+0x7B8],1
    // 0xbb891f0  jne short 0xBB89244   ; -> loc_bb89244
    if (frameAt<uint8_t>(s, 0x07B8) != 1) {
        goto loc_bb89244;
    }
    // 0xbb891f2  mov rcx,[rbp+0x778]
    rcx = frameAt<uint64_t>(s, 0x0778);
    // 0xbb891f9  test rcx,rcx
    // 0xbb891fc  je short 0xBB89244   ; -> loc_bb89244
    if (rcx == 0) {
        goto loc_bb89244;
    }
    // 0xbb891fe  mov rdx,[rbp+0x788]
    rdx = frameAt<uint64_t>(s, 0x0788);
    // 0xbb89205  sub rdx,rcx
    rdx -= rcx;
    // 0xbb89208  cmp rdx,0x1000
    // 0xbb8920f  jb short 0xBB8922D   ; -> loc_bb8922d
    if (rdx < 0x1000) {
        goto loc_bb8922d;
    }
    // 0xbb89211  mov rax,[rcx-8]
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb89215  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb89219  sub rcx,rax
    rcx -= rax;
    // 0xbb8921c  cmp rcx,0x20
    // 0xbb89220  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb89226  or rdx,0x27
    rdx |= 0x27;
    // 0xbb8922a  mov rcx,rax
    rcx = rax;

loc_bb8922d:
    // 0xbb8922d  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));
    // 0xbb89232  lea rax,[rbp+0x778]
    rax = reinterpret_cast<uint64_t>(frame + 0x0778);
    // 0xbb89239  movups [rax],xmm7
    // 0xbb8923c  mov qword ptr [rax+0x10],0
    {
        _mm_storeu_ps(reinterpret_cast<float*>(rax), xmm7);
        *reinterpret_cast<uint64_t*>(rax + 0x10) = 0;
    }

loc_bb89244:
    // 0xbb89244  lea rcx,[rbp+0x4B0]
    rcx = reinterpret_cast<uint64_t>(frame + 0x04B0);
    // 0xbb8924b  call 0x56C9740   ; -> sub_56c9740
    sub_56c9740(reinterpret_cast<void*>(rcx));
    // 0xbb89250  cmp byte ptr [rbp+0x11E0],1
    // 0xbb89257  lea rbx,[rbp+0x900]
    rbx = reinterpret_cast<uint64_t>(frame + 0x0900);
    // 0xbb8925e  jne short 0xBB892A0   ; -> loc_bb892a0
    if (frameAt<uint8_t>(s, 0x11E0) != 1) {
        goto loc_bb892a0;
    }
    // 0xbb89260  mov rcx,[rbp+0x11A0]
    rcx = frameAt<uint64_t>(s, 0x11A0);
    // 0xbb89267  test rcx,rcx
    // 0xbb8926a  je short 0xBB892A0   ; -> loc_bb892a0
    if (rcx == 0) {
        goto loc_bb892a0;
    }
    // 0xbb8926c  mov rdx,[rbp+0x11B0]
    rdx = frameAt<uint64_t>(s, 0x11B0);
    // 0xbb89273  sub rdx,rcx
    rdx -= rcx;
    // 0xbb89276  cmp rdx,0x1000
    // 0xbb8927d  jb short 0xBB8929B   ; -> loc_bb8929b
    if (rdx < 0x1000) {
        goto loc_bb8929b;
    }
    // 0xbb8927f  mov rax,[rcx-8]
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb89283  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb89287  sub rcx,rax
    rcx -= rax;
    // 0xbb8928a  cmp rcx,0x20
    // 0xbb8928e  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb89294  or rdx,0x27
    rdx |= 0x27;
    // 0xbb89298  mov rcx,rax
    rcx = rax;

loc_bb8929b:
    // 0xbb8929b  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb892a0:
    // 0xbb892a0  mov rax,[rbp+0x1480]
    rax = frameAt<uint64_t>(s, 0x1480);
    // 0xbb892a7  cmp rax,0x10
    // 0xbb892ab  jb short 0xBB892E5   ; -> loc_bb892e5
    if (rax < 0x10) {
        goto loc_bb892e5;
    }
    // 0xbb892ad  mov rcx,[rbp+0x1468]
    rcx = frameAt<uint64_t>(s, 0x1468);
    // 0xbb892b4  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb892b8  cmp rdx,0x1000
    // 0xbb892bf  jb short 0xBB892E0   ; -> loc_bb892e0
    if (rdx < 0x1000) {
        goto loc_bb892e0;
    }
    // 0xbb892c1  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    // 0xbb892c5  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ull;
    // 0xbb892c9  sub rcx,r8
    rcx -= r8;
    // 0xbb892cc  cmp rcx,0x20
    // 0xbb892d0  jae 0xBB8A8E2   ; -> loc_bb8a8e2 (fail-fast)
    if (rcx >= 0x20) {
        s.next_rva = 0xBB8A8E2;
        return;
    }
    // 0xbb892d6  add rax,0x28
    rax += 0x28;
    // 0xbb892da  mov rdx,rax
    rdx = rax;
    // 0xbb892dd  mov rcx,r8
    rcx = r8;

loc_bb892e0:
    // 0xbb892e0  call 0xE935700   ; -> sub_e935700
    sub_e935700(reinterpret_cast<void*>(rcx));

loc_bb892e5:
    // 0xbb892e5  mov rdi,[rbp+0xCA8]
    rdi = frameAt<uint64_t>(s, 0x0CA8);
    // 0xbb892ec  test rdi,rdi
    // 0xbb892ef  je 0xBB87680   ; -> sub_bb87680 (exits chunk to chunk 3)
    if (rdi == 0) {
        s.next_rva = 0xBB87680;
        return;
    }
    // 0xbb892f5  lock dec dword ptr [rdi+8]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 8);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            s.next_rva = 0xBB87680;
            return;
        }
    }
    // 0xbb892f9  jne 0xBB87680   ; -> sub_bb87680 (handled above)
    // 0xbb892ff  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb89302  mov rax,[rax]
    rax = *reinterpret_cast<uint64_t*>(rax);
    // 0xbb89305  mov rcx,rdi
    rcx = rdi;
    // 0xbb89308  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb8930e  lock dec dword ptr [rdi+0xC]
    {
        auto* p = reinterpret_cast<std::atomic<uint32_t>*>(reinterpret_cast<uint8_t*>(rdi) + 0xC);
        if (p->fetch_sub(1, std::memory_order_seq_cst) != 1) {
            s.next_rva = 0xBB87680;
            return;
        }
    }
    // 0xbb89312  jne 0xBB87680   ; -> sub_bb87680 (handled above)
    // 0xbb89318  mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // 0xbb8931b  mov rax,[rax+8]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xbb8931f  mov rcx,rdi
    rcx = rdi;
    // 0xbb89322  call qword ptr [0xF99FFA0]   ; [data_f99ffa0] = sub_eea6040
    call_indirect(reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);
    // 0xbb89328  jmp 0xBB87680   ; -> sub_bb87680
    s.next_rva = 0xBB87680;
    return;

loc_bb8932d:
    // 0xbb8932d  mov ecx,0x3B8
    rcx = 0x3B8;
    // 0xbb89332  call 0x9BC830   ; -> sub_9bc830
    rax = reinterpret_cast<uint64_t>(boundary::sub_9bc830(0x3B8));
    // 0xbb89337  nop (ignored)
    // 0xbb89338  jmp 0xBB88DF0   ; -> loc_bb88df0
    goto loc_bb88df0;

    // ---- unreachable after jmp back (code at bb8933d+ is in next chunk / dead here) ----

    // Write back register state to struct
    s.rax = rax;
    s.rbx = rbx;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r11 = r11;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.xmm7 = xmm7;
    // rbp/rsp unchanged; next_rva only set on exits
}

// Registry entry for the assembled function (part 4/5).
LIFT_FN(sub_bb84ee0_chunk4, "sub_bb84ee0 chunk 0xbb88a1d..0xbb893fa", 0xBB84EE0,
        chunk_bb84ee0_c04, nullptr);

} // namespace helpers
} // namespace native
