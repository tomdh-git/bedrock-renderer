// LIFT 0x6646c8d size 0x9118 1.26.62.01 sub_6646c8d
// CHUNK 0x664be59..0x664d2cc
// Unit U-EX4.6646c8d.c04 -- sub_6646c8d part 5/7, range [0x664be59, 0x664d2cc).
// Static inline step function; live state in ChunkState_6646c8d_c04
// (docs/functions/6646c8d.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6646c8d_c04.h"
#include <cstring>
#include <immintrin.h>

// Control-flow-guard dispatch target: the value in RAX at the call site.
using GuardFn = std::uint64_t (*)(void* a0, void* a1, void* a2, void* a3);

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6646c8d 0x664be59 0x664d2cc.
// First instruction: 0x664be5a (0x664be59 is the tail byte of c03's 'lock inc dword ptr [rcx+8]' at 0x664be56)
// Last instruction:  0x664d2c8 call 0x1770A70 (range end 0x664d2cc exclusive; 0x664d2cd nop is c05)
0x664be5a  mov rax,[rbp+0x800]
0x664c009  call 0xE935700
0x664c08a  call 0x67750C0
0x664c0d9  call 0x67DC7E0
0x664c0e6  call 0x66E6240
0x664c114  call 0x67750C0
0x664c163  call 0x67DCFE0
0x664c170  call 0x66E6240
0x664c18d  call 0x67750C0
0x664c1dc  call 0x67DD8B0
0x664c1e9  call 0x66E6240
0x664c1f5  call 0x66E6240
0x664c22b  call qword ptr [0xF99FFA0]
0x664c241  call qword ptr [0xF99FFA0]
0x664c283  call qword ptr [0xF99FFA0]
0x664c299  call qword ptr [0xF99FFA0]
0x664c2bc  call qword ptr [0xF99FFA0]
0x664c2d2  call qword ptr [0xF99FFA0]
0x664c391  call 0x67D0750
0x664c3b5  call qword ptr [0xF99FFA0]
0x664c3cc  call qword ptr [0xF99FFA0]
0x664c409  call qword ptr [0xF99FFA0]
0x664c420  call qword ptr [0xF99FFA0]
0x664c45f  call 0xE869FF0
0x664c4a9  call 0xE86A0D0
0x664c4c2  call 0xE869FF0
0x664c518  call 0x67D0B00
0x664c558  call 0xE935700
0x664c6a9  call qword ptr [0xF99FFA0]
0x664c6be  call 0x66E6C20
0x664c72d  call 0x66E6380
0x664ca9c  call 0x67E7400
0x664caa9  call 0x673CB40
0x664cad2  call qword ptr [0xF99FFA0]
0x664cae8  call qword ptr [0xF99FFA0]
0x664cb2a  call qword ptr [0xF99FFA0]
0x664cb40  call qword ptr [0xF99FFA0]
0x664cb8c  call 0xE935700
0x664cbf7  call 0x66E6DA0
0x664cbff  call 0x7E6D0
0x664cd23  call 0x6693850
0x664cd6f  call 0x7E6D0
0x664ce1d  call 0x5ABA5C0
0x664ce8b  call 0x675F3B0
0x664cebf  call qword ptr [0xF99FFA0]
0x664cefe  call 0x1EF6F90
0x664cf19  call qword ptr [0xF99FFA0]
0x664cf52  call qword ptr [0xF99FFA0]
0x664cf80  call 0xE869FF0
0x664cfbd  call 0x6760710
0x664cfd8  call qword ptr [0xF99FFA0]
0x664d00d  call qword ptr [0xF99FFA0]
0x664d0ac  call 0x6760A80
0x664d0c7  call qword ptr [0xF99FFA0]
0x664d0fc  call qword ptr [0xF99FFA0]
0x664d116  call 0x675FB30
0x664d131  call qword ptr [0xF99FFA0]
0x664d171  call qword ptr [0xF99FFA0]
0x664d1a1  call 0x6760E60
0x664d1bc  call qword ptr [0xF99FFA0]
0x664d1f3  call qword ptr [0xF99FFA0]
0x664d223  call 0x6760E60
0x664d23e  call qword ptr [0xF99FFA0]
0x664d26a  call qword ptr [0xF99FFA0]
0x664d2c8  call 0x1770A70
#endif

namespace native { namespace framebuilder {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c04_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// Transfer out of this chunk. nextRva == 0 means "continue in this chunk";
// any other value is a transfer to that address in another chunk.
static inline void c04_leave(ChunkState_6646c8d_c04* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

static inline void sub_6646c8d_c04_step(ChunkState_6646c8d_c04* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = reinterpret_cast<u8*>(state->rbp);

    // Copy live-in registers from state.
    up rax = state->rax;
    up rbx = state->rbx;
    up rcx = state->rcx;
    up rdx = state->rdx;
    up rsi = state->rsi;
    up rdi = state->rdi;
    up r8  = state->r8;
    up r9  = state->r9;
    up r10 = state->r10;
    up r11 = state->r11;
    up r12 = state->r12;
    up r13 = state->r13;
    up r14 = state->r14;
    up r15 = state->r15;
    __m128i xmm0 = *reinterpret_cast<const __m128i*>(state->xmm0);
    __m128i xmm1 = *reinterpret_cast<const __m128i*>(state->xmm1);
    __m128i xmm2 = *reinterpret_cast<const __m128i*>(state->xmm2);
    __m128i xmm3 = *reinterpret_cast<const __m128i*>(state->xmm3);

    // Temporary variables for sub-register operations (declared upfront to avoid goto initialization issues)
    u8 cl_val = 0, dl_val = 0;
    u32 eax_val = 0, ecx_val = 0;

    // 0x664be59..0x664be7a -- record tail (entry; 0x664be63 reached only from c03)
    // 0x664be5a  mov rax,[rbp+0x800]
    rax = c04_at<up>(fb, kC04Off800);
    // 0x664be61  jmp short 0x664BE65
    goto loc_664be65;
loc_664be63:
    // 0x664be63  xor eax,eax
    rax = 0;
loc_664be65:
    // 0x664be65  mov rdx,[rbp+0x7F8]
    rdx = c04_at<up>(fb, kC04Off7F8);
    // 0x664be6c  mov rcx,[rbp+0x810]
    rcx = c04_at<up>(fb, kC04Off810);
    // 0x664be73  mov [rbp+0x258],rdx
    c04_at<up>(fb, 0x258) = rdx;
    // 0x664be7a  mov [rbp+0x260],rax
    c04_at<up>(fb, 0x260) = rax;

    // 0x664be81..0x664bf33 -- build record + switch on [rbp+0x778]
    // 0x664be81  movups [rbp+0x268],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off268), xmm0);
    // 0x664be88  test rcx,rcx
    // 0x664be8b  je short 0x664BE9A
    if (rcx == 0) goto loc_664be9a;
    // 0x664be8d  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664be91  mov rax,[rbp+0x810]
    rax = c04_at<up>(fb, kC04Off810);
    // 0x664be98  jmp short 0x664BE9C
    goto loc_664be9c;

loc_664be9a:
    // 0x664be9a  xor eax,eax
    rax = 0;
loc_664be9c:
    // 0x664be9c  mov rcx,[rbp+0x808]
    rcx = c04_at<up>(fb, kC04Off808);
    // 0x664bea3  mov rdx,[rbp+0x818]
    rdx = c04_at<up>(fb, kC04Off818);
    // 0x664beaa  mov [rbp+0x268],rcx
    c04_at<up>(fb, kC04Off268) = rcx;
    // 0x664beb1  mov [rbp+0x270],rax
    c04_at<up>(fb, kC04Off270) = rax;
    // 0x664beb8  mov [rbp+0x278],rdx
    c04_at<up>(fb, kC04Off278) = rdx;
    // 0x664bebf  mov [rbp+0x280],r15w
    c04_at<u16>(fb, kC04Off280) = static_cast<u16>(r15);
    // 0x664bec7  movaps xmm0,[rbp+0x740]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x740));
    // 0x664bece  movaps xmm1,[rbp+0x750]
    xmm1 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + 0x750));
    // 0x664bed5  mov qword ptr [rbp+0x748],0
    c04_at<up>(fb, 0x748) = 0;
    // 0x664bee0  movups [rbp+0x288],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off288), xmm0);
    // 0x664bee7  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664beea  movaps [rbp+0x750],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x750), xmm0);
    // 0x664bef1  movups [rbp+0x298],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off298), xmm1);
    // 0x664bef8  mov rax,[rbp+0x760]
    rax = c04_at<up>(fb, 0x760);
    // 0x664beff  mov [rbp+0x2A8],rax
    c04_at<up>(fb, kC04Off2A8) = rax;
    // 0x664bf06  mov byte ptr [rbp+0x2C0],0xFF
    c04_at<u8>(fb, kC04Off2C0) = 0xFF;
    // 0x664bf0d  movzx eax,byte ptr [rbp+0x778]
    rax = c04_at<u8>(fb, 0x778);
    // 0x664bf14  cmp rax,3
    // 0x664bf18  ja 0x664E4E9
    if (rax > 3) { c04_leave(state, 0x664E4E9); return; }
    // 0x664bf1e  lea rcx,[rbp+0x2B0]
    rcx = state->rbp + kC04Off2B0;
    // 0x664bf25  lea rdx,[0xF2BF33C]
    // 0x664bf2c  movsxd r8,[rdx+rax*4]
    // 0x664bf30  add r8,rdx
    // 0x664bf33  jmp r8   (switch: 0->0x664e4e3(out), 1->0x664bf36, 2->0x664c97f, 3->0x664c991)
    switch (static_cast<u32>(rax)) {
        case 0: { c04_leave(state, 0x664E4E3); return; }
        case 1: goto loc_664bf36;
        case 2: goto loc_664c97f;
        default: goto loc_664c991;
    }

loc_664bf36:
    // 0x664bf36  mov rcx,[rbp+0x768]
    rcx = c04_at<up>(fb, 0x768);
    // 0x664bf3d  mov [rbp+0x2B0],rcx
    c04_at<up>(fb, kC04Off2B0) = rcx;
    // 0x664bf44  jmp 0x664E4E3
    { c04_leave(state, 0x664E4E3); return; }

loc_664bf49:
    // 0x664bf49  lea rdx,[rbp+0x7E8]
    rdx = state->rbp + kC04Off7E8;
    // 0x664bf50  movups xmm0,[rdx]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rdx));
    // 0x664bf53  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664bf56  mov [rbp+0x398],al
    c04_at<u8>(fb, kC04Off398) = static_cast<u8>(rax);

loc_664bf5c:
    // 0x664bf5c  movaps xmm0,[rbp+0x800]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC04Off800));
    // 0x664bf63  movups [rbp+0x3A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3A0), xmm0);
    // 0x664bf6a  mov rax,[rbp+0x810]
    rax = c04_at<up>(fb, kC04Off810);
    // 0x664bf71  mov [rbp+0x3B0],rax
    c04_at<up>(fb, kC04Off3B0) = rax;
    // 0x664bf78  jmp 0x664C041
    goto loc_664c041;

loc_664bf7d:
    // 0x664bf7d  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664bf80  mov rax,[rbp+0x7F0]
    rax = c04_at<up>(fb, kC04Off7F0);
    // 0x664bf87  test rax,rax
    // 0x664bf8a  je 0x664CDAF
    if (rax == 0) { c04_leave(state, 0x664CDAF); return; }
    // 0x664bf90  lock inc dword ptr [rax+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rax + 8)) += 1;
    // 0x664bf94  cmp byte ptr [rbp+0x5E0],1
    // 0x664bf9b  movups xmm0,[rbp+0x7E8]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + kC04Off7E8));
    // 0x664bfa2  movups [rbp+0x388],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off388), xmm0);
    // 0x664bfa9  mov byte ptr [rbp+0x398],3
    c04_at<u8>(fb, kC04Off398) = 3;
    // 0x664bfb0  movaps xmm0,[rbp+0x800]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC04Off800));
    // 0x664bfb7  movups [rbp+0x3A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3A0), xmm0);
    // 0x664bfbe  mov rax,[rbp+0x810]
    rax = c04_at<up>(fb, kC04Off810);
    // 0x664bfc5  mov [rbp+0x3B0],rax
    c04_at<up>(fb, kC04Off3B0) = rax;
    // 0x664bfcc  jne short 0x664C041   (from cmp byte ptr [rbp+0x5E0],1)
    if (c04_at<u8>(fb, 0x5E0) != 1) goto loc_664c041;
    // 0x664bfce  mov rcx,[rbp+0x5A0]
    rcx = c04_at<up>(fb, kC04Off5A0);
    // 0x664bfd5  test rcx,rcx
    // 0x664bfd8  je short 0x664C041
    if (rcx == 0) goto loc_664c041;
    // 0x664bfda  mov rdx,[rbp+0x5B0]
    rdx = c04_at<up>(fb, kC04Off5B0);
    // 0x664bfe1  sub rdx,rcx
    rdx = rdx - rcx;
    // 0x664bfe4  cmp rdx,0x1000
    // 0x664bfeb  jb short 0x664C009
    if (rdx < 0x1000) goto loc_664c009;
    // 0x664bfed  mov rax,[rcx-8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx - 8));
    // 0x664bff1  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += static_cast<up>(-8);
    // 0x664bff5  sub rcx,rax
    rcx = rcx - rax;
    // 0x664bff8  cmp rcx,0x20
    // 0x664bffc  jae 0x664EF5A
    if (rcx >= 0x20) { c04_leave(state, 0x664EF5A); return; }
    // 0x664c002  or rdx,0x27
    rdx |= 0x27;
    // 0x664c006  mov rcx,rax
    rcx = rax;

loc_664c009:
    // 0x664c009  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c00e  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664c011  movaps [rbp+0x5A0],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + kC04Off5A0), xmm0);
    // 0x664c018  mov qword ptr [rbp+0x5B0],0
    c04_at<up>(fb, kC04Off5B0) = 0;
    // 0x664c023  jmp short 0x664C041
    goto loc_664c041;

loc_664c025:
    // 0x664c025  mov rax,[rbp+0x810]
    rax = c04_at<up>(fb, kC04Off810);
    // 0x664c02c  mov [rbp+0x3B0],rax
    c04_at<up>(fb, kC04Off3B0) = rax;
    // 0x664c033  movaps xmm0,[rbp+0x800]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC04Off800));
    // 0x664c03a  movups [rbp+0x3A0],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3A0), xmm0);
    // fallthrough to loc_664c041

loc_664c041:
    // 0x664c041..0x664c0eb -- build draw records (three-way branch on [rdi+0x89])
    // 0x664c041  lea r10,[rbp+0x224]
    r10 = state->rbp + kC04Off224;
    // 0x664c048  lea rcx,[rbp+0x27C]
    rcx = state->rbp + kC04Off27C;
    // 0x664c04f  lea rax,[rbp+0x288]
    rax = state->rbp + kC04Off288;
    // 0x664c056  lea r9,[rbp+0x2D0]
    r9 = state->rbp + 0x2D0;
    // 0x664c05d  lea r8,[rbp+0x358]
    r8 = state->rbp + kC04Off358;
    // 0x664c064  lea rdx,[rbp+0x360]
    rdx = state->rbp + kC04Off360;
    // 0x664c06b  cmp byte ptr [rdi+0x89],1
    // 0x664c072  jne short 0x664C0F0
    if (c04_at<u8>(reinterpret_cast<u8*>(rdi), 0x89) != 1) goto loc_664c0f0;
    // 0x664c074  mov [rsp+0x30],r10
    c04_at<up>(fb, 0x30 - 0x80) = r10;
    // 0x664c079  mov [rsp+0x28],rcx
    c04_at<up>(fb, 0x28 - 0x80) = rcx;
    // 0x664c07e  mov [rsp+0x20],rax
    c04_at<up>(fb, 0x20 - 0x80) = rax;
    // 0x664c083  lea rcx,[rbp+0x5A0]
    rcx = state->rbp + kC04Off5A0;
    // 0x664c08a  call 0x67750C0
    sub_67750c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c04_at<up>(fb, 0x20 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x28 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x30 - 0x80)));
    // 0x664c08f  nop
    // 0x664c090  mov ecx,0x9D0
    rcx = 0x9D0;
    // 0x664c095  mov rax,[rbp+0x8A0]
    rax = c04_at<up>(fb, kC04Off8A0);
    // 0x664c09c  add rcx,[rax+0x10]
    rcx = rcx + *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664c0a0  lea rax,[rbp+0x5A4]
    rax = state->rbp + 0x5A4;
    // 0x664c0a7  lea r10,[rbp+0x5FC]
    r10 = state->rbp + 0x5FC;
    // 0x664c0ae  lea r11,[rbp+0x608]
    r11 = state->rbp + kC04Off608;
    // 0x664c0b5  lea r9,[rbp+0x650]
    r9 = state->rbp + 0x650;
    // 0x664c0bc  lea r8,[rbp+0x6D8]
    r8 = state->rbp + 0x6D8;
    // 0x664c0c3  lea rdx,[rbp+0x6E0]
    rdx = state->rbp + 0x6E0;
    // 0x664c0ca  mov [rsp+0x30],rax
    c04_at<up>(fb, 0x30 - 0x80) = rax;
    // 0x664c0cf  mov [rsp+0x28],r10
    c04_at<up>(fb, 0x28 - 0x80) = r10;
    // 0x664c0d4  mov [rsp+0x20],r11
    c04_at<up>(fb, 0x20 - 0x80) = r11;
    // 0x664c0d9  call 0x67DC7E0
    sub_67dc7e0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c04_at<up>(fb, 0x20 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x28 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x30 - 0x80)));
    // 0x664c0de  nop
    // 0x664c0df  lea rcx,[rbp+0x5A0]
    rcx = state->rbp + kC04Off5A0;
    // 0x664c0e6  call 0x66E6240
    sub_66e6240(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c0eb  jmp 0x664C1EE
    goto loc_664c1ee;

loc_664c0f0:
    // 0x664c0f0  mov r11,[rbp+0x8A0]
    r11 = c04_at<up>(fb, kC04Off8A0);
    // 0x664c0f7  cmp dword ptr [r11+0x70],2
    // 0x664c0fc  jne short 0x664C177
    if (c04_at<u32>(reinterpret_cast<u8*>(r11), 0x70) != 2) goto loc_664c177;
    // 0x664c0fe  mov [rsp+0x30],r10
    c04_at<up>(fb, 0x30 - 0x80) = r10;
    // 0x664c103  mov [rsp+0x28],rcx
    c04_at<up>(fb, 0x28 - 0x80) = rcx;
    // 0x664c108  mov [rsp+0x20],rax
    c04_at<up>(fb, 0x20 - 0x80) = rax;
    // 0x664c10d  lea rcx,[rbp+0x5A0]
    rcx = state->rbp + kC04Off5A0;
    // 0x664c114  call 0x67750C0
    sub_67750c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c04_at<up>(fb, 0x20 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x28 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x30 - 0x80)));
    // 0x664c119  nop
    // 0x664c11a  mov ecx,0x9D0
    rcx = 0x9D0;
    // 0x664c11f  mov rax,[rbp+0x8A0]
    rax = c04_at<up>(fb, kC04Off8A0);
    // 0x664c126  add rcx,[rax+0x10]
    rcx = rcx + *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664c12a  lea rax,[rbp+0x5A4]
    rax = state->rbp + 0x5A4;
    // 0x664c131  lea r10,[rbp+0x5FC]
    r10 = state->rbp + 0x5FC;
    // 0x664c138  lea r11,[rbp+0x608]
    r11 = state->rbp + kC04Off608;
    // 0x664c13f  lea r9,[rbp+0x650]
    r9 = state->rbp + 0x650;
    // 0x664c146  lea r8,[rbp+0x6D8]
    r8 = state->rbp + 0x6D8;
    // 0x664c14d  lea rdx,[rbp+0x6E0]
    rdx = state->rbp + 0x6E0;
    // 0x664c154  mov [rsp+0x30],rax
    c04_at<up>(fb, 0x30 - 0x80) = rax;
    // 0x664c159  mov [rsp+0x28],r10
    c04_at<up>(fb, 0x28 - 0x80) = r10;
    // 0x664c15e  mov [rsp+0x20],r11
    c04_at<up>(fb, 0x20 - 0x80) = r11;
    // 0x664c163  call 0x67DCFE0
    sub_67dcfe0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c04_at<up>(fb, 0x20 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x28 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x30 - 0x80)));
    // 0x664c168  nop
    // 0x664c169  lea rcx,[rbp+0x5A0]
    rcx = state->rbp + kC04Off5A0;
    // 0x664c170  call 0x66E6240
    sub_66e6240(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c175  jmp short 0x664C1EE
    goto loc_664c1ee;

loc_664c177:
    // 0x664c177  mov [rsp+0x30],r10
    c04_at<up>(fb, 0x30 - 0x80) = r10;
    // 0x664c17c  mov [rsp+0x28],rcx
    c04_at<up>(fb, 0x28 - 0x80) = rcx;
    // 0x664c181  mov [rsp+0x20],rax
    c04_at<up>(fb, 0x20 - 0x80) = rax;
    // 0x664c186  lea rcx,[rbp+0x5A0]
    rcx = state->rbp + kC04Off5A0;
    // 0x664c18d  call 0x67750C0
    sub_67750c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c04_at<up>(fb, 0x20 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x28 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x30 - 0x80)));
    // 0x664c192  nop
    // 0x664c193  mov ecx,0x9D0
    rcx = 0x9D0;
    // 0x664c198  mov rax,[rbp+0x8A0]
    rax = c04_at<up>(fb, kC04Off8A0);
    // 0x664c19f  add rcx,[rax+0x10]
    rcx = rcx + *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664c1a3  lea rax,[rbp+0x5A4]
    rax = state->rbp + 0x5A4;
    // 0x664c1aa  lea r10,[rbp+0x5FC]
    r10 = state->rbp + 0x5FC;
    // 0x664c1b1  lea r11,[rbp+0x608]
    r11 = state->rbp + kC04Off608;
    // 0x664c1b8  lea r9,[rbp+0x650]
    r9 = state->rbp + 0x650;
    // 0x664c1bf  lea r8,[rbp+0x6D8]
    r8 = state->rbp + 0x6D8;
    // 0x664c1c6  lea rdx,[rbp+0x6E0]
    rdx = state->rbp + 0x6E0;
    // 0x664c1cd  mov [rsp+0x30],rax
    c04_at<up>(fb, 0x30 - 0x80) = rax;
    // 0x664c1d2  mov [rsp+0x28],r10
    c04_at<up>(fb, 0x28 - 0x80) = r10;
    // 0x664c1d7  mov [rsp+0x20],r11
    c04_at<up>(fb, 0x20 - 0x80) = r11;
    // 0x664c1dc  call 0x67DD8B0
    sub_67dd8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c04_at<up>(fb, 0x20 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x28 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x30 - 0x80)));
    // 0x664c1e1  nop
    // 0x664c1e2  lea rcx,[rbp+0x5A0]
    rcx = state->rbp + kC04Off5A0;
    // 0x664c1e9  call 0x66E6240
    sub_66e6240(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // fallthrough to loc_664c1ee

loc_664c1ee:
    // 0x664c1ee  lea rcx,[rbp+0x220]
    rcx = state->rbp + kC04Off220;
    // 0x664c1f5  call 0x66E6240
    sub_66e6240(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c1fa  cmp byte ptr [rbp+0x818],1
    // 0x664c201  jne 0x664C2A1
    if (c04_at<u8>(fb, kC04Off818) != 1) goto loc_664c2a1;
    // 0x664c207  cmp byte ptr [rbp+0x7F8],3
    // 0x664c20e  jne short 0x664C247
    if (c04_at<u8>(fb, kC04Off7F8) != 3) goto loc_664c247;
    // 0x664c210  mov rsi,[rbp+0x7F0]
    rsi = c04_at<up>(fb, kC04Off7F0);
    // 0x664c217  test rsi,rsi
    // 0x664c21a  je short 0x664C247
    if (rsi == 0) goto loc_664c247;
    // 0x664c21c  lock dec dword ptr [rsi+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 8)) -= 1) != 0) goto loc_664c247;
    // 0x664c222  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664c225  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664c228  mov rcx,rsi
    rcx = rsi;
    // 0x664c22b  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664c231  lock dec dword ptr [rsi+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 0xC)) -= 1) != 0) goto loc_664c247;
    // 0x664c237  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664c23a  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664c23e  mov rcx,rsi
    rcx = rsi;
    // 0x664c241  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }

loc_664c247:
    // 0x664c247  mov rdi,[rbp+0x7C8]
    rdi = c04_at<up>(fb, kC04Off7C8);
    // 0x664c24e  test rdi,rdi
    // 0x664c251  je short 0x664C2A1
    if (rdi == 0) goto loc_664c2a1;
    // 0x664c253  mov rbx,[rbp+0x7D0]
    rbx = c04_at<up>(fb, kC04Off7D0);
    // 0x664c25a  jmp short 0x664C260
    goto loc_664c260;

loc_664c25c:
    // 0x664c25c  add rdi,0x28
    rdi += 0x28;

loc_664c260:
    // 0x664c260  cmp rdi,rbx
    // 0x664c263  je short 0x664C2A1
    if (rdi == rbx) goto loc_664c2a1;
    // 0x664c265  cmp byte ptr [rdi+0x18],2
    // 0x664c269  jne short 0x664C25C
    if (c04_at<u8>(reinterpret_cast<u8*>(rdi), 0x18) != 2) goto loc_664c25c;
    // 0x664c26b  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi + 8));
    // 0x664c26f  test rsi,rsi
    // 0x664c272  je short 0x664C25C
    if (rsi == 0) goto loc_664c25c;
    // 0x664c274  lock dec dword ptr [rsi+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 8)) -= 1) != 0) goto loc_664c25c;
    // 0x664c27a  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664c27d  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664c280  mov rcx,rsi
    rcx = rsi;
    // 0x664c283  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664c289  lock dec dword ptr [rsi+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 0xC)) -= 1) != 0) goto loc_664c25c;
    // 0x664c28f  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664c292  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664c296  mov rcx,rsi
    rcx = rsi;
    // 0x664c299  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664c29f  jmp short 0x664C25C
    goto loc_664c25c;

loc_664c2a1:
    // 0x664c2a1  mov rsi,[rbp+0x888]
    rsi = c04_at<up>(fb, 0x888);
    // 0x664c2a8  test rsi,rsi
    // 0x664c2ab  je short 0x664C2D8
    if (rsi == 0) goto loc_664c2d8;
    // 0x664c2ad  lock dec dword ptr [rsi+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 8)) -= 1) != 0) goto loc_664c2d8;
    // 0x664c2b3  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664c2b6  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664c2b9  mov rcx,rsi
    rcx = rsi;
    // 0x664c2bc  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664c2c2  lock dec dword ptr [rsi+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 0xC)) -= 1) != 0) goto loc_664c2d8;
    // 0x664c2c8  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664c2cb  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664c2cf  mov rcx,rsi
    rcx = rsi;
    // 0x664c2d2  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }

loc_664c2d8:
    // 0x664c2d8  mov rax,[rbp+0x1B8]
    rax = c04_at<up>(fb, 0x1B8);
    // 0x664c2df  cmp rax,0x10
    // 0x664c2e3  jb 0x664EBD7
    if (rax < 0x10) { c04_leave(state, 0x664EBD7); return; }
    // 0x664c2e9  mov rcx,[rbp+0x1A0]
    rcx = c04_at<up>(fb, 0x1A0);
    // 0x664c2f0  jmp 0x664D4D3
    { c04_leave(state, 0x664D4D3); return; }

    // 0x664c2f5..0x664c3d2 -- helper blocks (reached via out-of-chunk jumps; kept for completeness)
loc_664c2f5:
    // 0x664c2f5  lea rdx,[rbp+0x768]
    rdx = state->rbp + 0x768;
    // 0x664c2fc  movups xmm0,[rdx]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rdx));
    // 0x664c2ff  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664c302  jmp 0x664CDEB
    { c04_leave(state, 0x664CDEB); return; }

loc_664c307:
    // 0x664c307  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664c30a  mov rcx,[rbp+0x770]
    rcx = c04_at<up>(fb, 0x770);
    // 0x664c311  test rcx,rcx
    // 0x664c314  je 0x664CDD4
    if (rcx == 0) { c04_leave(state, 0x664CDD4); return; }
    // 0x664c31a  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664c31e  mov rcx,[rbp+0x770]
    rcx = c04_at<up>(fb, 0x770);
    // 0x664c325  jmp 0x664CDD6
    { c04_leave(state, 0x664CDD6); return; }

loc_664c32a:
    // 0x664c32a  movups xmm0,[r14]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r14)));
    // 0x664c32e  movups [rdx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx)), xmm0);
    // 0x664c331  jmp 0x664D51F
    { c04_leave(state, 0x664D51F); return; }

loc_664c336:
    // 0x664c336  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664c339  movups [rdx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx)), xmm0);
    // 0x664c33c  mov rdx,[rbp+0x708]
    rdx = c04_at<up>(fb, 0x708);
    // 0x664c343  test rdx,rdx
    // 0x664c346  je 0x664D508
    if (rdx == 0) { c04_leave(state, 0x664D508); return; }
    // 0x664c34c  lock inc dword ptr [rdx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rdx + 8)) += 1;
    // 0x664c350  mov rdx,[rbp+0x708]
    rdx = c04_at<up>(fb, 0x708);
    // 0x664c357  jmp 0x664D50A
    { c04_leave(state, 0x664D50A); return; }

loc_664c35c:
    // 0x664c35c  xor ecx,ecx
    rcx = 0;
    // 0x664c35e  mov rdx,[rbp+0x7E8]
    rdx = c04_at<up>(fb, kC04Off7E8);
    // 0x664c365  mov [rbp+0x38],rdx
    c04_at<up>(fb, 0x38) = rdx;
    // 0x664c369  mov [rbp+0x40],rcx
    c04_at<up>(fb, 0x40) = rcx;
    // 0x664c36d  mov [rbp+0x48],al
    c04_at<u8>(fb, 0x48) = static_cast<u8>(rax);
    // 0x664c370  mov rax,[rbp+0x810]
    rax = c04_at<up>(fb, kC04Off810);
    // 0x664c377  mov [rbp+0x60],rax
    c04_at<up>(fb, 0x60) = rax;
    // 0x664c37b  movaps xmm0,[rbp+0x800]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC04Off800));
    // 0x664c382  movaps [rbp+0x50],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x50), xmm0);
    // 0x664c386  lea rcx,[rbp+0x4E0]
    rcx = state->rbp + kC04Off4E0;
    // 0x664c38d  lea rdx,[rbp+0x10]
    rdx = state->rbp + 0x10;
    // 0x664c391  call 0x67D0750
    sub_67d0750(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c396  cmp byte ptr [rbp+0x48],3
    // 0x664c39a  jne short 0x664C3D2
    if (c04_at<u8>(fb, 0x48) != 3) goto loc_664c3d2;
    // 0x664c39c  mov r15,[rbp+0x40]
    r15 = c04_at<up>(fb, 0x40);
    // 0x664c3a0  test r15,r15
    // 0x664c3a3  je short 0x664C3D2
    if (r15 == 0) goto loc_664c3d2;
    // 0x664c3a5  lock dec dword ptr [r15+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 8)) -= 1) != 0) goto loc_664c3d2;
    // 0x664c3ac  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x664c3af  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664c3b2  mov rcx,r15
    rcx = r15;
    // 0x664c3b5  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664c3bb  lock dec dword ptr [r15+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 0xC)) -= 1) != 0) goto loc_664c3d2;
    // 0x664c3c2  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x664c3c5  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664c3c9  mov rcx,r15
    rcx = r15;
    // 0x664c3cc  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }

loc_664c3d2:
    // 0x664c3d2  mov rbx,[rbp+0x18]
    rbx = c04_at<up>(fb, 0x18);
    // 0x664c3d6  test rbx,rbx
    // 0x664c3d9  je short 0x664C428
    if (rbx == 0) goto loc_664c428;
    // 0x664c3db  mov r12,[rbp+0x20]
    r12 = c04_at<up>(fb, 0x20);
    // 0x664c3df  jmp short 0x664C3E5
    goto loc_664c3e5;

loc_664c3e1:
    // 0x664c3e1  add rbx,0x28
    rbx += 0x28;

loc_664c3e5:
    // 0x664c3e5  cmp rbx,r12
    // 0x664c3e8  je short 0x664C428
    if (rbx == r12) goto loc_664c428;
    // 0x664c3ea  cmp byte ptr [rbx+0x18],2
    // 0x664c3ee  jne short 0x664C3E1
    if (c04_at<u8>(reinterpret_cast<u8*>(rbx), 0x18) != 2) goto loc_664c3e1;
    // 0x664c3f0  mov r15,[rbx+8]
    r15 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 8));
    // 0x664c3f4  test r15,r15
    // 0x664c3f7  je short 0x664C3E1
    if (r15 == 0) goto loc_664c3e1;
    // 0x664c3f9  lock dec dword ptr [r15+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 8)) -= 1) != 0) goto loc_664c3e1;
    // 0x664c400  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x664c403  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664c406  mov rcx,r15
    rcx = r15;
    // 0x664c409  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664c40f  lock dec dword ptr [r15+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r15 + 0xC)) -= 1) != 0) goto loc_664c3e1;
    // 0x664c416  mov rax,[r15]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(r15));
    // 0x664c419  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664c41d  mov rcx,r15
    rcx = r15;
    // 0x664c420  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664c426  jmp short 0x664C3E1
    goto loc_664c3e1;

loc_664c428:
    // 0x664c428..0x664c4a9 -- flag + record setup
    // 0x664c428  movzx eax,word ptr [rdi+0x168]
    rax = static_cast<u64>(*reinterpret_cast<u16*>(reinterpret_cast<void*>(rdi + 0x168)));
    // 0x664c42f  cmp byte ptr [rbp+0x32A],0
    // 0x664c436  jne short 0x664C43F
    if (c04_at<u8>(fb, 0x32A) != 0) goto loc_664c43f;
    // 0x664c438  mov byte ptr [rbp+0x32A],1
    c04_at<u8>(fb, 0x32A) = 1;

loc_664c43f:
    // 0x664c43f  mov [rbp+0x328],ax
    c04_at<u16>(fb, 0x328) = static_cast<u16>(rax);
    // 0x664c446  mov rax,[rbp+0x5A0]
    rax = c04_at<up>(fb, kC04Off5A0);
    // 0x664c44d  mov [rbp+0x10],rax
    c04_at<up>(fb, 0x10) = rax;
    // 0x664c451  lea r15,[rbp+0x18]
    r15 = state->rbp + 0x18;
    // 0x664c455  mov rcx,r15
    rcx = r15;
    // 0x664c458  lea rdx,[rbp+0x5A8]
    rdx = state->rbp + kC04Off5A8;
    // 0x664c45f  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_664c464:
    // 0x664c465  mov rbx,[rbp+0x898]
    rbx = c04_at<up>(fb, kStkVisitorThis);
    // 0x664c46c  mov r12d,[rbp-0x20]
    r12 = static_cast<u64>(c04_at<u32>(fb, 0xffffff80)); // [rbp-0x20]
    // 0x664c470  mov rax,[rbp+0x620]
    rax = c04_at<up>(fb, kC04Off620);
    // 0x664c477  mov [rbp+0x90],rax
    c04_at<up>(fb, 0x90) = rax;
    // 0x664c47e  mov qword ptr [rbp+0x620],0
    c04_at<up>(fb, kC04Off620) = 0;
    // 0x664c489  movzx eax,byte ptr [rbp+0x4D8]
    rax = c04_at<u8>(fb, kC04Off4D8);
    // 0x664c490  mov rcx,[rbp+0x10]
    rcx = c04_at<up>(fb, 0x10);
    // 0x664c494  mov [rbp+0x450],rcx
    c04_at<up>(fb, kC04Off450) = rcx;
    // 0x664c49b  lea rcx,[rbp+0x458]
    rcx = state->rbp + kC04Off458;
    // 0x664c4a2  cmp al,1
    // 0x664c4a4  jne short 0x664C4BF
    if (static_cast<u8>(rax & 0xFF) != 1) goto loc_664c4bf;
    // 0x664c4a6  mov rdx,r15
    rdx = r15;
    // 0x664c4a9  call 0xE86A0D0
    sub_e86a0d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c4af  mov rax,[rbp+0x90]
    rax = c04_at<up>(fb, 0x90);
    // 0x664c4b6  mov [rbp+0x4D0],rax
    c04_at<up>(fb, kC04Off4D0) = rax;
    // 0x664c4bd  jmp short 0x664C4DD
    goto loc_664c4dd;

loc_664c4bf:
    // 0x664c4bf  mov rdx,r15
    rdx = r15;
    // 0x664c4c2  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c4c7  nop
    // 0x664c4c8  mov rax,[rbp+0x90]
    rax = c04_at<up>(fb, 0x90);
    // 0x664c4cf  mov [rbp+0x4D0],rax
    c04_at<up>(fb, kC04Off4D0) = rax;
    // 0x664c4d6  mov byte ptr [rbp+0x4D8],1
    c04_at<u8>(fb, kC04Off4D8) = 1;

loc_664c4dd:
    // 0x664c4dd  movups xmm0,[rdi+0x90]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x90)));
    // 0x664c4e4  movaps [rbp+0x10],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x10), xmm0);
    // 0x664c4e8  movups xmm0,[rdi+0xA0]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0xA0)));
    // 0x664c4ef  movaps [rbp+0x20],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x20), xmm0);
    // 0x664c4f3  movups xmm0,[rdi+0xB0]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0xB0)));
    // 0x664c4fa  movaps [rbp+0x30],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x30), xmm0);
    // 0x664c4fe  movups xmm0,[rdi+0xC0]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0xC0)));
    // 0x664c505  movaps [rbp+0x40],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x40), xmm0);
    // 0x664c509  mov byte ptr [rbp+0x50],0
    c04_at<u8>(fb, 0x50) = 0;
    // 0x664c50d  lea rcx,[rbp+0x400]
    rcx = state->rbp + kC04Off400;
    // 0x664c514  lea rdx,[rbp+0x10]
    rdx = state->rbp + 0x10;
    // 0x664c518  call 0x67D0B00
    sub_67d0b00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c51d  cmp byte ptr [rbp+0x50],1
    // 0x664c521  jne short 0x664C55D
    if (c04_at<u8>(fb, 0x50) == 1) {
        // 0x664c523  mov rcx,[rbp+0x10]
        rcx = c04_at<up>(fb, 0x10);
        // 0x664c527  test rcx,rcx
        // 0x664c52a  je short 0x664C55D
        if (rcx != 0) {
            // 0x664c52c  mov rdx,[rbp+0x20]
            rdx = c04_at<up>(fb, 0x20);
            // 0x664c530  sub rdx,rcx
            rdx = rdx - rcx;
            // 0x664c533  cmp rdx,0x1000
            // 0x664c53a  jb short 0x664C558
            if (rdx >= 0x1000) {
                // 0x664c53c  mov rax,[rcx-8]
                rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx - 8));
                // 0x664c540  add rcx,0xFFFFFFFFFFFFFFF8
                rcx += static_cast<up>(-8);
                // 0x664c544  sub rcx,rax
                rcx = rcx - rax;
                // 0x664c547  cmp rcx,0x20
                // 0x664c54b  jae 0x664EF5A
                if (rcx >= 0x20) { c04_leave(state, 0x664EF5A); return; }
            }
            // 0x664c551  or rdx,0x27
            rdx |= 0x27;
            // 0x664c555  mov rcx,rax
            rcx = rax;
        }
    }

loc_664c558:
    // 0x664c558  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_664c55d:
    // 0x664c55d..0x664c5bf -- pass-key setup
    // 0x664c55d  movups xmm2,[rdi+0x1A8]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x1A8)));
    // 0x664c564  movsd xmm1,[rdi+0x1B8]
    {
        __m128d t = _mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<void*>(rdi + 0x1B8)));
        xmm1 = _mm_castpd_si128(t);
    }
    // 0x664c56c  movups xmm0,[rdi+0x1C0]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi + 0x1C0)));
    // 0x664c573  cmp byte ptr [rbp+0x3FC],1
    // 0x664c57a  jne short 0x664C5A3
    if (c04_at<u8>(fb, kC04Off3FC) != 1) goto loc_664c5a3;
    // 0x664c57c  cmp byte ptr [rbp+0x3E8],0
    // 0x664c583  movups [rbp+0x3D0],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3D0), xmm2);
    // 0x664c58a  movlps [rbp+0x3E0],xmm1
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fb + kC04Off3E0), _mm_castpd_si128(_mm_castsi128_pd(xmm1)));
    // 0x664c591  je short 0x664C59A
    if (c04_at<u8>(fb, kC04Off3E8) == 0) goto loc_664c59a;
    // 0x664c593  mov byte ptr [rbp+0x3E8],0
    c04_at<u8>(fb, kC04Off3E8) = 0;

loc_664c59a:
    // 0x664c59a  movups [rbp+0x3EC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3EC), xmm0);
    // 0x664c5a1  jmp short 0x664C5C6
    goto loc_664c5c6;

loc_664c5a3:
    // 0x664c5a3  movups [rbp+0x3D0],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3D0), xmm2);
    // 0x664c5aa  movlps [rbp+0x3E0],xmm1
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fb + kC04Off3E0), _mm_castpd_si128(_mm_castsi128_pd(xmm1)));
    // 0x664c5b1  mov byte ptr [rbp+0x3E8],0
    c04_at<u8>(fb, kC04Off3E8) = 0;
    // 0x664c5b8  movups [rbp+0x3EC],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3EC), xmm0);
    // 0x664c5bf  mov byte ptr [rbp+0x3FC],1
    c04_at<u8>(fb, kC04Off3FC) = 1;

loc_664c5c6:
    // 0x664c5c6..0x664c66c -- pass-key compare
    // 0x664c5c6  mov rax,0x7F3489C038276907
    rax = 0x7F3489C038276907ui64;
    // 0x664c5d0  cmp rsi,rax
    // 0x664c5d3  jne 0x664C671
    if (rsi != rax) goto loc_664c671;
    // 0x664c5d9  cmp byte ptr [rbp+0x2F1],0
    // 0x664c5e0  jne short 0x664C5E9
    if (c04_at<u8>(fb, 0x2F1) != 0) goto loc_664c5e9;
    // 0x664c5e2  mov byte ptr [rbp+0x2F1],1
    c04_at<u8>(fb, 0x2F1) = 1;

loc_664c5e9:
    // 0x664c5e9  cmp byte ptr [rbp+0x321],0
    // 0x664c5f0  jne short 0x664C5F9
    if (c04_at<u8>(fb, 0x321) != 0) goto loc_664c5f9;
    // 0x664c5f2  mov byte ptr [rbp+0x321],1
    c04_at<u8>(fb, 0x321) = 1;

loc_664c5f9:
    // 0x664c5f9..0x664c66c -- constants copy
    // 0x664c5f9  mov eax,[rbp+0x740]
    rax = c04_at<u32>(fb, 0x740);
    // 0x664c5ff  movzx r9d,byte ptr [rbp+0x744]
    r9 = static_cast<u64>(c04_at<u8>(fb, 0x744));
    // 0x664c607  movzx ecx,byte ptr [rbp+0x754]
    rcx = static_cast<u64>(c04_at<u8>(fb, 0x754));
    // 0x664c60e  movups xmm0,[rbp+0x758]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + kC04Off758));
    // 0x664c615  lea r8,[rbp+0x768]
    r8 = state->rbp + kC04Off768;
    // 0x664c61c  lea rdx,[rbp+0x398]
    rdx = state->rbp + kC04Off398;
    // 0x664c623  cmp byte ptr [rbp+0x3C8],1
    // 0x664c62a  jne 0x664C6C9
    if (c04_at<u8>(fb, kC04Off3C8) != 1) goto loc_664c6c9;
    // 0x664c630  mov [rbp+0x374],r9b
    c04_at<u8>(fb, kC04Off374) = static_cast<u8>(r9);
    // 0x664c637  mov r9d,[rbp+0x750]
    r9 = static_cast<u64>(c04_at<u32>(fb, kC04Off750));
    // 0x664c63e  mov [rbp+0x380],r9d
    c04_at<u32>(fb, kC04Off380) = static_cast<u32>(r9);
    // 0x664c645  mov r9,[rbp+0x748]
    r9 = c04_at<up>(fb, kC04Off748);
    // 0x664c64c  mov [rbp+0x378],r9
    c04_at<up>(fb, kC04Off378) = r9;
    // 0x664c653  movups xmm1,[r8]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r8)));
    // 0x664c657  movups xmm2,[r8+0x10]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r8 + 0x10)));
    // 0x664c65c  movups xmm3,[r8+0x1F]
    xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r8 + 0x1F)));
    // 0x664c661  movups [rdx],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx)), xmm1);
    // 0x664c664  movups [rdx+0x1F],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx + 0x1F)), xmm3);
    // 0x664c668  movups [rdx+0x10],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx + 0x10)), xmm2);
    // 0x664c66c  jmp 0x664C70C
    goto loc_664c70c;

loc_664c671:
    // 0x664c671  cmp byte ptr [rdi+0xDC],1
    // 0x664c678  jne 0x664C738
    if (c04_at<u8>(reinterpret_cast<u8*>(rdi), 0xDC) != 1) goto loc_664c738;
    // 0x664c67e  movzx eax,byte ptr [rdi+0x1A0]
    rax = static_cast<u64>(c04_at<u8>(reinterpret_cast<u8*>(rdi), 0x1A0));
    // 0x664c685  cmp eax,3
    // 0x664c688  je 0x664C811
    if (rax == 3) goto loc_664c811;
    // 0x664c68e  cmp eax,1
    // 0x664c691  jne 0x664C878
    if (rax != 1) goto loc_664c878;
    // 0x664c697  mov rcx,[rbx+0x470]
    rcx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x470));
    // 0x664c69e  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664c6a1  mov rax,[rax+0x48]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x48));
    // 0x664c6a5  lea rdx,[rbp+0x10]
    rdx = state->rbp + 0x10;
    // 0x664c6a9  call qword ptr [0xF99FFA0]
    {
        up guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }

loc_664c6af:
    // 0x664c6b0  mov rdx,[rdi+0x188]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi + 0x188));
    // 0x664c6b7  lea rcx,[rbp+0x220]
    rcx = state->rbp + kC04Off220;
    // 0x664c6be  call 0x66E6C20
    sub_66e6c20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c6c3  nop
    // 0x664c6c4  jmp 0x664CC04
    goto loc_664cc04;

loc_664c6c9:
    // 0x664c6c9  mov [rbp+0x374],r9b
    c04_at<u8>(fb, kC04Off374) = static_cast<u8>(r9);
    // 0x664c6d0  mov r9,[rbp+0x745]
    r9 = c04_at<u8>(fb, kC04Off745);
    // 0x664c6d7  mov r10,[rbp+0x74C]
    r10 = c04_at<up>(fb, kC04Off74C);
    // 0x664c6de  mov [rbp+0x37C],r10
    c04_at<up>(fb, kC04Off37C) = r10;
    // 0x664c6e5  mov [rbp+0x375],r9
    c04_at<u8>(fb, kC04Off375) = static_cast<u8>(r9);
    // 0x664c6ec  movups xmm1,[r8]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r8)));
    // 0x664c6f0  movups xmm2,[r8+0x10]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r8 + 0x10)));
    // 0x664c6f5  movups xmm3,[r8+0x1F]
    xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r8 + 0x1F)));
    // 0x664c6fa  movups [rdx],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx)), xmm1);
    // 0x664c6fd  movups [rdx+0x1F],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx + 0x1F)), xmm3);
    // 0x664c701  movups [rdx+0x10],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx + 0x10)), xmm2);
    // 0x664c705  mov byte ptr [rbp+0x3C8],1
    c04_at<u8>(fb, kC04Off3C8) = 1;

loc_664c70c:
    // 0x664c70c  mov [rbp+0x370],eax
    c04_at<u32>(fb, kC04Off370) = static_cast<u32>(rax);
    // 0x664c712  mov [rbp+0x384],cl
    c04_at<u8>(fb, kC04Off384) = static_cast<u8>(rcx);
    // 0x664c718  movups [rbp+0x388],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off388), xmm0);
    // 0x664c71f  lea rdx,[rbp+0x220]
    rdx = state->rbp + kC04Off220;
    // 0x664c726  mov rcx,[rbp+0x8A0]
    rcx = c04_at<up>(fb, kC04Off8A0);
    // 0x664c72d  call 0x66E6380
    sub_66e6380(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664c732  nop
    // 0x664c733  jmp 0x664EAA8
    { c04_leave(state, 0x664EAA8); return; }

loc_664c738:
    // 0x664c738  mov rax,0x89B43B20EE7EEDC3
    rax = 0x89B43B20EE7EEDC3ui64;
    // 0x664c742  cmp rsi,rax
    // 0x664c745  sete cl
    cl_val = (rsi == rax) ? 1 : 0;
    // 0x664c748  mov rax,[rbp+0x8A0]
    rax = c04_at<up>(fb, kC04Off8A0);
    // 0x664c74f  mov eax,[rax+0x70]
    rdx = static_cast<u64>(*reinterpret_cast<u32*>(reinterpret_cast<void*>(rax + 0x70)));
    // 0x664c752  cmp eax,2
    // 0x664c755  sete dl
    dl_val = (static_cast<u32>(rdx) == 2) ? 1 : 0;
    // 0x664c758  and dl,cl
    dl_val &= cl_val;
    // 0x664c75a  cmp dl,1
    // 0x664c75d  jne short 0x664C7C9
    if (dl_val != 1) goto loc_664c7c9;
    // 0x664c75f  cmp byte ptr [rbp+0x279],0
    // 0x664c766  jne short 0x664C76F
    if (c04_at<u8>(fb, 0x279) == 0) goto loc_664c76f;
loc_664c76f:
    // 0x664c76f  xor eax,eax
    rax = 0;

loc_664c771:
    // 0x664c771..0x664c7ea -- clo guard
    // 0x664c771  cmp dword ptr [rbp+0x1E8],0
    // 0x664c778  je short 0x664C7EA
    if (c04_at<u32>(fb, kC04Off1E8) == 0) goto loc_664c7ea;
    // 0x664c77a  movss xmm1,[rdi+0xD0]
    {
        float f = *reinterpret_cast<float*>(reinterpret_cast<void*>(rdi + 0xD0));
        xmm1 = _mm_castps_si128(_mm_set_ss(f));
    }
    // 0x664c782  movsd xmm0,[rdi+0xD4]
    {
        double d = *reinterpret_cast<double*>(reinterpret_cast<void*>(rdi + 0xD4));
        xmm0 = _mm_castpd_si128(_mm_set_sd(d));
    }
    // 0x664c78a  movss [rbp+0x360],xmm1
    _mm_store_ss(reinterpret_cast<float*>(fb + kC04Off360), _mm_castsi128_ps(xmm1));
    // 0x664c792  cmp byte ptr [rbp+0x36C],0
    // 0x664c799  jne short 0x664C7A2
    if (c04_at<u8>(fb, kC04Off36C) == 0) goto loc_664c7a2;
    // 0x664c79b  mov byte ptr [rbp+0x36C],1
    c04_at<u8>(fb, kC04Off36C) = 1;

loc_664c7a2:
    // 0x664c7a2  movlps [rbp+0x364],xmm0
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fb + kC04Off364), _mm_castpd_si128(_mm_castsi128_pd(xmm0)));
    // 0x664c7a9  cmp byte ptr [rbp+0x311],0
    // 0x664c7b0  jne short 0x664C7B9
    if (c04_at<u8>(fb, kC04Off311) == 0) goto loc_664c7b9;
    // 0x664c7b2  mov byte ptr [rbp+0x311],1
    c04_at<u8>(fb, kC04Off311) = 1;

loc_664c7b9:
    // 0x664c7b9  mov byte ptr [rbp+0x580],2
    c04_at<u8>(fb, kC04Off580) = 2;
    // 0x664c7c0  mov si,0x800
    rsi = 0x800;
    // 0x664c7c4  jmp 0x664CC08
    goto loc_664cc08;

loc_664c7c9:
    // 0x664c7c9  cmp byte ptr [rdi+0xDD],1
    // 0x664c7d0  jne 0x664C8D0
    if (c04_at<u8>(reinterpret_cast<u8*>(rdi), 0xDD) != 1) goto loc_664c8d0;
    // 0x664c7d6  mov al,1
    rax = 1;
    // 0x664c7d8  cmp byte ptr [rbp+0x351],0
    // 0x664c7df  jne short 0x664C771
    if (c04_at<u8>(fb, kC04Off351) == 0) goto loc_664c771;
    // 0x664c7e1  mov byte ptr [rbp+0x351],1
    c04_at<u8>(fb, kC04Off351) = 1;
    // 0x664c7e8  jmp short 0x664C771
    goto loc_664c771;

loc_664c7ea:
    // 0x664c7ea..0x664c80c -- clo flags
    // 0x664c7ea  test r12b,r12b
    // 0x664c7ed  je 0x664C9B4
    if ((static_cast<u8>(r12) & 0xFF) == 0) goto loc_664c9b4;
    // 0x664c7f3  cmp byte ptr [rbp+0x319],0
    // 0x664c7fa  jne short 0x664C803
    if (c04_at<u8>(fb, kC04Off319) == 0) goto loc_664c803;
    // 0x664c7fc  mov byte ptr [rbp+0x319],1
    c04_at<u8>(fb, kC04Off319) = 1;

loc_664c803:
    // 0x664c803  mov byte ptr [rbp+0x580],1
    c04_at<u8>(fb, kC04Off580) = 1;
    // 0x664c80a  xor esi,esi
    rsi = 0;
    // 0x664c80c  jmp 0x664CC08
    goto loc_664cc08;

loc_664c811:
    // 0x664c811..0x664c851 -- clo counters
    // 0x664c811  cmp byte ptr [rbp+0x33C],0
    // 0x664c818  jne short 0x664C821
    if (c04_at<u8>(fb, kC04Off33C) != 0) goto loc_664c821;
    // 0x664c81a  mov byte ptr [rbp+0x33C],1
    c04_at<u8>(fb, kC04Off33C) = 1;

loc_664c821:
    // 0x664c821  mov dword ptr [rbp+0x338],0
    c04_at<u32>(fb, kC04Off338) = 0;
    // 0x664c82b  mov eax,[rbx+0x3B0]
    rax = static_cast<u64>(*reinterpret_cast<u16*>(reinterpret_cast<void*>(rbx + 0x3B0)));
    // 0x664c831  inc eax
    rax = rax + 1;
    // 0x664c833  mov [rbx+0x3B0],ax
    *reinterpret_cast<u16*>(reinterpret_cast<void*>(rbx + 0x3B0)) = static_cast<u16>(rax);
    // 0x664c83a  cmp byte ptr [rbp+0x332],0
    // 0x664c841  jne short 0x664C84A
    if (c04_at<u8>(fb, kC04Off332) == 0) goto loc_664c84a;
    // 0x664c843  mov byte ptr [rbp+0x332],1
    c04_at<u8>(fb, kC04Off332) = 1;

loc_664c84a:
    // 0x664c84a  mov [rbp+0x330],ax
    c04_at<u16>(fb, kC04Off330) = static_cast<u16>(rax);
    // 0x664c851  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664c854  movaps [rbp+0x10],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + 0x10), xmm0);
    // 0x664c858  mov rax,[rbp+0x1A8]
    rax = c04_at<up>(fb, kC04Off1A8);
    // 0x664c85f  test rax,rax
    // 0x664c862  je 0x664CBA6
    if (rax == 0) goto loc_664cba6;
    // 0x664c868  lock inc dword ptr [rax+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rax + 8)) += 1;
    // 0x664c86c  mov rax,[rbp+0x1A8]
    rax = c04_at<up>(fb, kC04Off1A8);
    // 0x664c873  jmp 0x664CBA8
    goto loc_664cba8;

loc_664c878:
    // 0x664c878..0x664c8cb -- clo else
    // 0x664c878  cmp byte ptr [rdi+0xDE],1
    // 0x664c87f  jne 0x664C9E3
    if (c04_at<u8>(reinterpret_cast<u8*>(rdi), 0xDE) != 1) goto loc_664c9e3;
    // 0x664c885  mov byte ptr [rbp+0x794],0
    c04_at<u8>(fb, 0x794) = 0;
    // 0x664c88c  cmp byte ptr [rbp+0x269],0
    // 0x664c893  jne short 0x664C89C
    if (c04_at<u8>(fb, 0x269) == 0) goto loc_664c89c;
    // 0x664c895  mov byte ptr [rbp+0x269],1
    c04_at<u8>(fb, 0x269) = 1;

loc_664c89c:
    // 0x664c89c  movss xmm1,[rdi+0xD0]
    {
        float f = *reinterpret_cast<float*>(reinterpret_cast<void*>(rdi + 0xD0));
        xmm1 = _mm_castps_si128(_mm_set_ss(f));
    }
    // 0x664c8a4  movsd xmm0,[rdi+0xD4]
    {
        double d = *reinterpret_cast<double*>(reinterpret_cast<void*>(rdi + 0xD4));
        xmm0 = _mm_castpd_si128(_mm_set_sd(d));
    }
    // 0x664c8ac  movss [rbp+0x360],xmm1
    _mm_store_ss(reinterpret_cast<float*>(fb + kC04Off360), _mm_castsi128_ps(xmm1));
    // 0x664c8b4  cmp byte ptr [rbp+0x36C],0
    // 0x664c8bb  jne short 0x664C8C4
    if (c04_at<u8>(fb, kC04Off36C) == 0) goto loc_664c8c4;
    // 0x664c8bd  mov byte ptr [rbp+0x36C],1
    c04_at<u8>(fb, kC04Off36C) = 1;

loc_664c8c4:
    // 0x664c8c4  movlps [rbp+0x364],xmm0
    _mm_storel_epi64(reinterpret_cast<__m128i*>(fb + kC04Off364), _mm_castpd_si128(_mm_castsi128_pd(xmm0)));
    // 0x664c8cb  jmp 0x664CC04
    goto loc_664cc04;

loc_664c8d0:
    // 0x664c8d0..0x664c921 -- clo hashes
    // 0x664c8d0  mov rcx,0x72BE7BFDEE2D2411
    rcx = 0x72BE7BFDEE2D2411ui64;
    // 0x664c8da  cmp rsi,rcx
    // 0x664c8dd  je short 0x664C905
    if (rsi == rcx) goto loc_664c905;
    // 0x664c8df  mov rcx,0xA4F54B100E83415
    rcx = 0x0A4F54B100E83415ui64;
    // 0x664c8e9  cmp rsi,rcx
    // 0x664c8ec  je 0x664E9D0
    if (rsi == rcx) { c04_leave(state, 0x664E9D0); return; }
    // 0x664c8f2  mov rcx,0x8E31F9DB7CE887B7
    rcx = 0x8E31F9DB7CE887B7ui64;
    // 0x664c8fc  cmp rsi,rcx
    // 0x664c8ff  jne 0x664E9B9
    if (rsi != rcx) { c04_leave(state, 0x664E9B9); return; }

loc_664c905:
    // 0x664c905  cmp byte ptr [rbp+0x281],0
    // 0x664c90c  jne 0x664C76F
    if (c04_at<u8>(fb, 0x281) != 0) goto loc_664c76f;
    // 0x664c912  mov byte ptr [rbp+0x281],1
    c04_at<u8>(fb, 0x281) = 1;
    // 0x664c919  jmp 0x664C76F
    goto loc_664c76f;

loc_664c91e:
    // 0x664c91e  lea rsi,[rbp+0x38]
    rsi = state->rbp + 0x38;
    // 0x664c922  movups xmm0,[rsi]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rsi)));
    // 0x664c925  movups [r11],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r11)), xmm0);
    // 0x664c929  jmp 0x664E33E
    { c04_leave(state, 0x664E33E); return; }

loc_664c92e:
    // 0x664c92e  lea rdi,[rbp+0x38]
    rdi = state->rbp + 0x38;
    // 0x664c932  movups xmm0,[rdi]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rdi)));
    // 0x664c935  movups [rsi],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rsi)), xmm0);
    // 0x664c938  jmp 0x664E39E
    { c04_leave(state, 0x664E39E); return; }

loc_664c93d:
    // 0x664c93d  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664c940  movups [r11],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r11)), xmm0);
    // 0x664c944  mov r11,[rbp+0x40]
    r11 = c04_at<up>(fb, kC04Off40);
    // 0x664c948  test r11,r11
    // 0x664c94b  je 0x664E329
    if (r11 == 0) { c04_leave(state, 0x664E329); return; }
    // 0x664c951  lock inc dword ptr [r11+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(r11 + 8)) += 1;
    // 0x664c956  mov r11,[rbp+0x40]
    r11 = c04_at<up>(fb, kC04Off40);
    // 0x664c95a  jmp 0x664E32C
    { c04_leave(state, 0x664E32C); return; }

loc_664c95f:
    // 0x664c95f  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664c962  movups [rsi],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rsi)), xmm0);
    // 0x664c965  mov rsi,[rbp+0x40]
    rsi = c04_at<up>(fb, kC04Off40);
    // 0x664c969  test rsi,rsi
    // 0x664c96c  je 0x664E38A
    if (rsi == 0) { c04_leave(state, 0x664E38A); return; }
    // 0x664c972  lock inc dword ptr [rsi+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 8)) += 1;
    // 0x664c976  mov rsi,[rbp+0x40]
    rsi = c04_at<up>(fb, kC04Off40);
    // 0x664c97a  jmp 0x664E38C
    { c04_leave(state, 0x664E38C); return; }

loc_664c97f:
    // 0x664c97f..0x664c991 -- switch case 2
    // 0x664c97f  lea rdx,[rbp+0x768]
    rdx = state->rbp + kC04Off768;
    // 0x664c986  movups xmm0,[rdx]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rdx));
    // 0x664c989  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664c98c  jmp 0x664E4E3
    { c04_leave(state, 0x664E4E3); return; }

loc_664c991:
    // 0x664c991  movups [rcx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rcx)), xmm0);
    // 0x664c994  mov rcx,[rbp+0x770]
    rcx = c04_at<up>(fb, 0x770);
    // 0x664c99b  test rcx,rcx
    // 0x664c99e  je 0x664E4CC
    if (rcx == 0) { c04_leave(state, 0x664E4CC); return; }
    // 0x664c9a4  lock inc dword ptr [rcx+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rcx + 8)) += 1;
    // 0x664c9a8  mov rcx,[rbp+0x770]
    rcx = c04_at<up>(fb, 0x770);
    // 0x664c9af  jmp 0x664E4CE
    { c04_leave(state, 0x664E4CE); return; }

loc_664c9b4:
    // 0x664c9b4..0x664c9de -- clo flag
    // 0x664c9b4  movzx ecx,byte ptr [rbp+0x321]
    rcx = static_cast<u64>(c04_at<u8>(fb, kC04Off321));
    // 0x664c9bb  cmp byte ptr [rbp+0x870],0
    // 0x664c9c2  je 0x664E2E8
    if (c04_at<u8>(fb, kStkFlag) == 0) { c04_leave(state, 0x664E2E8); return; }
    // 0x664c9c8  test cl,cl
    // 0x664c9ca  jne short 0x664C9D3
    if (rcx != 0) goto loc_664c9d3;
    // 0x664c9cc  mov byte ptr [rbp+0x321],1
    c04_at<u8>(fb, kC04Off321) = 1;

loc_664c9d3:
    // 0x664c9d3  mov byte ptr [rbp+0x580],4
    c04_at<u8>(fb, kC04Off580) = 4;
    // 0x664c9da  mov si,0x1000
    rsi = 0x1000;
    // 0x664c9de  jmp 0x664CC08
    goto loc_664cc08;

loc_664c9e3:
    // 0x664c9e3..0x664ca0d -- clo else2
    // 0x664c9e3  cmp byte ptr [rbp+0x309],0
    // 0x664c9ea  je 0x664E2FC
    if (c04_at<u8>(fb, 0x309) == 0) { c04_leave(state, 0x664E2FC); return; }
    // 0x664c9f0  cmp byte ptr [rbp+0x301],0
    // 0x664c9f7  je 0x664E310
    if (c04_at<u8>(fb, kC04Off301) == 0) { c04_leave(state, 0x664E310); return; }
    // 0x664c9fd  cmp byte ptr [rbp+0x33C],0
    // 0x664ca04  jne short 0x664CA0D
    if (c04_at<u8>(fb, kC04Off33C) != 0) goto loc_664ca0d;
    // 0x664ca06  mov byte ptr [rbp+0x33C],1
    c04_at<u8>(fb, kC04Off33C) = 1;

loc_664ca0d:
    // 0x664ca0d  mov dword ptr [rbp+0x338],0
    c04_at<u32>(fb, kC04Off338) = 0;
    // 0x664ca17  mov eax,[rbx+0x3B0]
    rax = static_cast<u64>(*reinterpret_cast<u16*>(reinterpret_cast<void*>(rbx + 0x3B0)));
    // 0x664ca1d  inc eax
    rax = rax + 1;
    // 0x664ca1f  mov [rbx+0x3B0],ax
    *reinterpret_cast<u16*>(reinterpret_cast<void*>(rbx + 0x3B0)) = static_cast<u16>(rax);
    // 0x664ca26  cmp byte ptr [rbp+0x332],0
    // 0x664ca2d  jne short 0x664CA36
    if (c04_at<u8>(fb, kC04Off332) == 0) goto loc_664ca36;
    // 0x664ca2f  mov byte ptr [rbp+0x332],1
    c04_at<u8>(fb, kC04Off332) = 1;

loc_664ca36:
    // 0x664ca36  mov [rbp+0x330],ax
    c04_at<u16>(fb, kC04Off330) = static_cast<u16>(rax);
    // 0x664ca3d  jmp 0x664CC04
    goto loc_664cc04;

loc_664ca42:
    // 0x664ca42  xor esi,esi
    rsi = 0;
    // 0x664ca44  mov rdi,[rbp+0x7E8]
    rdi = c04_at<up>(fb, kC04Off7E8);
    // 0x664ca4b  mov [rbp+0x708],rdi
    c04_at<up>(fb, kC04Off708) = rdi;
    // 0x664ca52  mov [rbp+0x710],rsi
    c04_at<up>(fb, kC04Off710) = rsi;
    // 0x664ca59  mov [rbp+0x718],cl
    c04_at<u8>(fb, kC04Off718) = static_cast<u8>(rcx);
    // 0x664ca5f  mov rcx,[rbp+0x810]
    rcx = c04_at<up>(fb, kC04Off810);
    // 0x664ca66  mov [rbp+0x730],rcx
    c04_at<up>(fb, kC04Off730) = rcx;
    // 0x664ca6d  movdqa xmm0,[rbp+0x800]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC04Off800));
    // 0x664ca75  movdqu [rbp+0x720],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off720), xmm0);
    // 0x664ca7d  mov ecx,0x9D0
    rcx = 0x9D0;
    // 0x664ca82  mov rsi,[rbp+0x8A0]
    rsi = c04_at<up>(fb, kC04Off8A0);
    // 0x664ca89  add rcx,[rsi+0x10]
    rcx += *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x10));
    // 0x664ca8d  mov [rsp+0x30],rax
    c04_at<up>(fb, 0x30 - 0x80) = rax;
    // 0x664ca92  mov [rsp+0x28],r10
    c04_at<up>(fb, 0x28 - 0x80) = r10;
    // 0x664ca97  mov [rsp+0x20],r11
    c04_at<up>(fb, 0x20 - 0x80) = r11;
    // 0x664ca9c  call 0x67E7400
    sub_67e7400(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(c04_at<up>(fb, 0x20 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x28 - 0x80)), reinterpret_cast<void*>(c04_at<up>(fb, 0x30 - 0x80)));
    // 0x664caa1  nop
    // 0x664caa2  lea rcx,[rbp+0x5A0]
    rcx = state->rbp + kC04Off5A0;
    // 0x664caa9  call 0x673CB40
    sub_673cb40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664caae  cmp byte ptr [rbp+0x7F8],3
    // 0x664cab5  jne short 0x664CAEE
    if (c04_at<u8>(fb, kC04Off7F8) != 3) goto loc_664caee;
    // 0x664cab7  mov rsi,[rbp+0x7F0]
    rsi = c04_at<up>(fb, kC04Off7F0);
    // 0x664cabe  test rsi,rsi
    // 0x664cac1  je short 0x664CAEE
    if (rsi == 0) goto loc_664caee;
    // 0x664cac3  lock dec dword ptr [rsi+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 8)) -= 1) != 0) goto loc_664caee;
    // 0x664cac7  jne short 0x664CAEE
    // 0x664cac9  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664cacc  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664cacf  mov rcx,rsi
    rcx = rsi;
    // 0x664cad2  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664cad8  lock dec dword ptr [rsi+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 0xC)) -= 1) != 0) goto loc_664caee;
    // 0x664cadc  jne short 0x664CAEE
    // 0x664cade  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664cae1  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664cae5  mov rcx,rsi
    rcx = rsi;
    // 0x664cae8  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }

loc_664caee:
    // 0x664caee  mov rdi,[rbp+0x7C8]
    rdi = c04_at<up>(fb, kC04Off7C8);
    // 0x664caf5  test rdi,rdi
    // 0x664caf8  je short 0x664CB48
    if (rdi == 0) goto loc_664cb48;
    // 0x664cafa  mov rbx,[rbp+0x7D0]
    rbx = c04_at<up>(fb, kC04Off7D0);
    // 0x664cb01  jmp short 0x664CB07
    goto loc_664cb07;

loc_664cb03:
    // 0x664cb03  add rdi,0x28
    rdi += 0x28;

loc_664cb07:
    // 0x664cb07  cmp rdi,rbx
    // 0x664cb0a  je short 0x664CB48
    if (rdi == rbx) goto loc_664cb48;
    // 0x664cb0c  cmp byte ptr [rdi+0x18],2
    // 0x664cb10  jne short 0x664CB03
    if (c04_at<u8>(reinterpret_cast<u8*>(rdi), 0x18) != 2) goto loc_664cb03;
    // 0x664cb12  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi + 8));
    // 0x664cb16  test rsi,rsi
    // 0x664cb19  je short 0x664CB03
    if (rsi == 0) goto loc_664cb03;
    // 0x664cb1b  lock dec dword ptr [rsi+8]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 8)) -= 1) != 0) goto loc_664cb03;
    // 0x664cb1f  jne short 0x664CB03
    // 0x664cb21  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664cb24  mov rax,[rax]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax));
    // 0x664cb27  mov rcx,rsi
    rcx = rsi;
    // 0x664cb2a  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664cb30  lock dec dword ptr [rsi+0xC]
    if ((*reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rsi + 0xC)) -= 1) != 0) goto loc_664cb03;
    // 0x664cb34  jne short 0x664CB03
    // 0x664cb36  mov rax,[rsi]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi));
    // 0x664cb39  mov rax,[rax+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 8));
    // 0x664cb3d  mov rcx,rsi
    rcx = rsi;
    // 0x664cb40  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664cb46  jmp short 0x664CB03
    goto loc_664cb03;

loc_664cb48:
    // 0x664cb48  cmp byte ptr [rbp+0x780],1
    // 0x664cb4f  jne short 0x664CB91
    if (c04_at<u8>(fb, kC04Off780) != 1) goto loc_664cb91;
    // 0x664cb51  mov rcx,[rbp+0x740]
    rcx = c04_at<up>(fb, 0x740);
    // 0x664cb58  test rcx,rcx
    // 0x664cb5b  je short 0x664CB91
    if (rcx == 0) goto loc_664cb91;
    // 0x664cb5d  mov rdx,[rbp+0x750]
    rdx = c04_at<up>(fb, kC04Off750);
    // 0x664cb64  sub rdx,rcx
    rdx -= rcx;
    // 0x664cb67  cmp rdx,0x1000
    // 0x664cb6e  jb short 0x664CB8C
    if (rdx < 0x1000) goto loc_664cb8c;
    // 0x664cb70  mov rax,[rcx-8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx - 8));
    // 0x664cb74  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;
    // 0x664cb78  sub rcx,rax
    rcx -= rax;
    // 0x664cb7b  cmp rcx,0x20
    // 0x664cb7f  jae 0x664EF5A
    if (rcx >= 0x20) { c04_leave(state, 0x664EF5A); return; }
    // 0x664cb85  or rdx,0x27
    rdx |= 0x27;
    // 0x664cb89  mov rcx,rax
    rcx = rax;

loc_664cb8c:
    // 0x664cb8c  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_664cb91:
    // 0x664cb91  mov rsi,[rbp+0x1F8]
    rsi = c04_at<up>(fb, kC04Off1F8);
    // 0x664cb98  test rsi,rsi
    // 0x664cb9b  jne 0x664E981
    if (rsi != 0) { c04_leave(state, 0x664E981); return; }
    // 0x664cba1  jmp 0x664EBD7
    { c04_leave(state, 0x664EBD7); return; }

loc_664cba6:
    // 0x664cba6  xor eax,eax
    rax = 0;

loc_664cba8:
    // 0x664cba8  mov rcx,[rbp+0x1A0]
    rcx = c04_at<up>(fb, kC04Off1A0);
    // 0x664cbaf  mov [rbp+0x10],rcx
    c04_at<up>(fb, kC04Off10) = rcx;
    // 0x664cbb3  mov [rbp+0x18],rax
    c04_at<up>(fb, kC04Off18) = rax;
    // 0x664cbb7  mov eax,[rbp+0x7BC]
    eax_val = static_cast<u32>(c04_at<u32>(fb, kC04Off7BC));
    // 0x664cbbd  mov [rbp+0x20],eax
    c04_at<u32>(fb, kC04Off20) = eax_val;
    // 0x664cbc0  mov eax,[rbp+0x7B8]
    eax_val = static_cast<u32>(c04_at<u32>(fb, kC04Off7B8));
    // 0x664cbc6  mov [rbp+0x24],eax
    c04_at<u32>(fb, kC04Off24) = eax_val;
    // 0x664cbc9  mov [rbp+0x28],r14d
    c04_at<u32>(fb, kC04Off28) = static_cast<u32>(r14);
    // 0x664cbcd  mov rax,0x100000000
    rax = 0x100000000ui64;
    // 0x664cbd7  mov [rbp+0x2C],rax
    c04_at<up>(fb, kC04Off2C) = rax;
    // 0x664cbdb  mov dword ptr [rbp+0x34],1
    c04_at<u32>(fb, kC04Off34) = 1;
    // 0x664cbe2  lea rdx,[rdi+0x190]
    rdx = rdi + 0x190;
    // 0x664cbe9  lea rcx,[rbp+0x220]
    rcx = state->rbp + kC04Off220;
    // 0x664cbf0  lea r14,[rbp+0x10]
    r14 = state->rbp + kC04Off10;
    // 0x664cbf4  mov r8,r14
    r8 = r14;
    // 0x664cbf7  call 0x66E6DA0
    sub_66e6da0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664cbfc  mov rcx,r14
    rcx = r14;
    // 0x664cbff  call 0x7E6D0
    sub_7e6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

loc_664cc04:
    // 0x664cc04  xor esi,esi
    rsi = 0;
    // 0x664cc06  xor eax,eax
    rax = 0;

loc_664cc08:
    // 0x664cc08  mov ecx,[rbp+0x740]
    ecx_val = static_cast<u32>(c04_at<u32>(fb, 0x740));
    // 0x664cc0e  movzx r10d,byte ptr [rbp+0x744]
    r10 = static_cast<u64>(c04_at<u8>(fb, kC04Off744));
    // 0x664cc16  movzx edx,byte ptr [rbp+0x754]
    rdx = static_cast<u64>(c04_at<u8>(fb, kC04Off754));
    // 0x664cc1d  movups xmm0,[rbp+0x758]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(fb + kC04Off758));
    // 0x664cc24  lea r9,[rbp+0x768]
    r9 = state->rbp + kC04Off768;
    // 0x664cc2b  lea r8,[rbp+0x398]
    r8 = state->rbp + kC04Off398;
    // 0x664cc32  cmp byte ptr [rbp+0x3C8],1
    // 0x664cc39  jne short 0x664CC7C
    if (c04_at<u8>(fb, kC04Off3C8) != 1) goto loc_664cc7c;
    // 0x664cc3b  mov [rbp+0x374],r10b
    c04_at<u8>(fb, kC04Off374) = static_cast<u8>(r10);
    // 0x664cc42  mov r10d,[rbp+0x750]
    r10 = static_cast<u64>(c04_at<u32>(fb, kC04Off750));
    // 0x664cc49  mov [rbp+0x380],r10d
    c04_at<u32>(fb, kC04Off380) = static_cast<u32>(r10);
    // 0x664cc50  mov r10,[rbp+0x748]
    r10 = c04_at<up>(fb, kC04Off748);
    // 0x664cc57  mov [rbp+0x378],r10
    c04_at<up>(fb, kC04Off378) = r10;
    // 0x664cc5e  movups xmm1,[r9]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9));
    // 0x664cc62  movups xmm2,[r9+0x10]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r9 + 0x10)));
    // 0x664cc67  movups xmm3,[r9+0x1F]
    xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r9 + 0x1F)));
    // 0x664cc6c  movups [r8],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r8), xmm1);
    // 0x664cc70  movups [r8+0x1F],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r8 + 0x1F)), xmm3);
    // 0x664cc75  movups [r8+0x10],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r8 + 0x10)), xmm2);
    // 0x664cc7a  jmp short 0x664CCC2
    goto loc_664ccc2;

loc_664cc7c:
    // 0x664cc7c  mov [rbp+0x374],r10b
    c04_at<u8>(fb, kC04Off374) = static_cast<u8>(r10);
    // 0x664cc83  mov r10,[rbp+0x745]
    r10 = c04_at<up>(fb, kC04Off745);
    // 0x664cc8a  mov r11,[rbp+0x74C]
    r11 = c04_at<up>(fb, kC04Off74C);
    // 0x664cc91  mov [rbp+0x37C],r11
    c04_at<up>(fb, kC04Off37C) = r11;
    // 0x664cc98  mov [rbp+0x375],r10
    c04_at<u8>(fb, kC04Off375) = static_cast<u8>(r10);
    // 0x664cc9f  movups xmm1,[r9]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r9));
    // 0x664cca3  movups xmm2,[r9+0x10]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r9 + 0x10)));
    // 0x664cca8  movups xmm3,[r9+0x1F]
    xmm3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(r9 + 0x1F)));
    // 0x664ccad  movups [r8],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r8), xmm1);
    // 0x664ccb1  movups [r8+0x1F],xmm3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r8 + 0x1F)), xmm3);
    // 0x664ccb6  movups [r8+0x10],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(r8 + 0x10)), xmm2);
    // 0x664ccbb  mov byte ptr [rbp+0x3C8],1
    c04_at<u8>(fb, kC04Off3C8) = 1;

loc_664ccc2:
    // 0x664ccc2  mov [rbp+0x370],ecx
    c04_at<u32>(fb, kC04Off370) = static_cast<u32>(ecx_val);
    // 0x664ccc8  mov [rbp+0x384],dl
    c04_at<u8>(fb, kC04Off384) = static_cast<u8>(rdx);
    // 0x664ccce  movups [rbp+0x388],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off388), xmm0);
    // 0x664ccd5  cmp byte ptr [rbp+0x598],0
    // 0x664ccdc  je short 0x664CCF7
    if (c04_at<u8>(fb, kC04Off598) == 0) goto loc_664ccf7;
    // 0x664ccde  cmp byte ptr [rbp+0x279],0
    // 0x664cce5  jne 0x664EA94
    if (c04_at<u8>(fb, 0x279) != 0) { c04_leave(state, 0x664EA94); return; }
    // 0x664cceb  mov byte ptr [rbp+0x279],1
    c04_at<u8>(fb, 0x279) = 1;
    // 0x664ccf2  jmp 0x664EA94
    { c04_leave(state, 0x664EA94); return; }

loc_664ccf7:
    // 0x664ccf7  mov rcx,[rbp+0x8A0]
    rcx = c04_at<up>(fb, kC04Off8A0);
    // 0x664ccfe  cmp dword ptr [rcx+0x70],2
    // 0x664cd02  setne cl
    rcx = (rcx & ~0xFFull) | static_cast<u64>(*reinterpret_cast<u8*>(reinterpret_cast<void*>(rcx + 0x70)) != 2);
    // 0x664cd05  xor al,1
    rax = (rax & ~0xFFull) | static_cast<u64>((static_cast<u8>(rax) ^ 1) & 0xFF);
    // 0x664cd07  or al,cl
    rax = (rax & ~0xFFull) | static_cast<u64>(static_cast<u8>(rax) | static_cast<u8>(rcx));
    // 0x664cd09  jne 0x664EA94
    if ((static_cast<u8>(rax) & 0xFF) != 0) { c04_leave(state, 0x664EA94); return; }
    // 0x664cd0f  add rbx,0x1B0
    rbx += 0x1B0;
    // 0x664cd16  mov rdx,[rdi]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rdi));
    // 0x664cd19  mov rcx,[rbp+0x8A0]
    rcx = c04_at<up>(fb, kC04Off8A0);
    // 0x664cd20  mov r8,rbx
    r8 = rbx;
    // 0x664cd23  call 0x6693850
    rax = sub_6693850(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664cd28  nop
    // 0x664cd29  mov rbx,rax
    rbx = rax;
    // 0x664cd2c  test rax,rax
    // 0x664cd2f  je 0x664EA94
    if (rax == 0) { c04_leave(state, 0x664EA94); return; }
    // 0x664cd35  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664cd38  movaps [rbp+0x1F0],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + kC04Off1F0), xmm0);
    // 0x664cd3f  mov rax,[rbx+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 8));
    // 0x664cd43  test rax,rax
    // 0x664cd46  je short 0x664CD52
    if (rax == 0) goto loc_664cd52;
    // 0x664cd48  lock inc dword ptr [rax+8]
    *reinterpret_cast<volatile u32*>(reinterpret_cast<void*>(rax + 8)) += 1;
    // 0x664cd4c  mov rax,[rbx+8]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 8));
    // 0x664cd50  jmp short 0x664CD54
    goto loc_664cd54;

loc_664cd52:
    // 0x664cd52  xor eax,eax
    rax = 0;

loc_664cd54:
    // 0x664cd54  mov r15,[rbx]
    r15 = *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx));
    // 0x664cd57  mov [rbp+0x1F0],r15
    c04_at<up>(fb, kC04Off1F0) = r15;
    // 0x664cd5e  mov [rbp+0x1F8],rax
    c04_at<up>(fb, kC04Off1F8) = rax;
    // 0x664cd65  lea r14,[rbp+0x1F0]
    r14 = state->rbp + kC04Off1F0;
    // 0x664cd6c  mov rcx,r14
    rcx = r14;
    // 0x664cd6f  call 0x7E6D0
    sub_7e6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664cd74  test r15,r15
    // 0x664cd77  je 0x664EA94
    if (r15 == 0) { c04_leave(state, 0x664EA94); return; }
    // 0x664cd7d  cmp qword ptr [rdi+0x88],0
    // 0x664cd85  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664cd88  movaps [rbp+0x1F0],xmm0
    _mm_store_si128(reinterpret_cast<__m128i*>(fb + kC04Off1F0), xmm0);
    // 0x664cd8f  je 0x664E9FF
    if (*reinterpret_cast<up*>(reinterpret_cast<void*>(rdi + 0x88)) == 0) { c04_leave(state, 0x664E9FF); return; }

        // 0x664cdaf  mov rax,[rbp+0x7E8]
    rax = c04_at<up>(fb, kC04Off7E8);
    // 0x664cdb6  mov [rbp+0x388],rax
    c04_at<up>(fb, kC04Off388) = rax;
    // 0x664cdbd  mov qword ptr [rbp+0x390],0
    c04_at<up>(fb, 0x390) = 0;
    // 0x664cdc8  mov byte ptr [rbp+0x398],3
    c04_at<u8>(fb, kC04Off398) = 3;
    // 0x664cdcf  jmp 0x664BF5C
    { c04_leave(state, 0x664BF5C); return; }

    // 0x664cdd4  xor ecx,ecx
    ecx_val = 0;
    // 0x664cdd6  mov rdx,[rbp+0x768]
    rdx = c04_at<up>(fb, kC04Off768);
    // 0x664cddd  mov [rbp+0x390],rdx
    c04_at<up>(fb, 0x390) = rdx;
    // 0x664cde4  mov [rbp+0x398],rcx
    c04_at<up>(fb, 0x398) = rcx;
    // 0x664cdeb  mov [rbp+0x3A0],al
    c04_at<u8>(fb, kC04Off3A0) = static_cast<u8>(rax);
    // 0x664cdf1  mov rax,[rbp+0x790]
    rax = c04_at<up>(fb, kC04Off790);
    // 0x664cdf8  mov [rbp+0x3B8],rax
    c04_at<up>(fb, kC04Off3B8) = rax;
    // 0x664cdff  movaps xmm0,[rbp+0x780]
    xmm0 = _mm_load_si128(reinterpret_cast<const __m128i*>(fb + kC04Off780));
    // 0x664ce06  movups [rbp+0x3A8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off3A8), xmm0);
    // 0x664ce0d  mov ecx,0x9D0
    rcx = 0x9D0;
    // 0x664ce12  mov rax,[rbp+0x8A0]
    rax = c04_at<up>(fb, kC04Off8A0);
    // 0x664ce19  add rcx,[rax+0x10]
    rcx += *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664ce1d  call 0x5ABA5C0
    rax = sub_5aba5c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664ce22  nop
    // 0x664ce23  mov rsi,rax
    rsi = rax;
    // 0x664ce26  lea rdx,[rbp+0x368]
    rdx = state->rbp + kC04Off368;
    // 0x664ce2d  xorps xmm0,xmm0
    xmm0 = _mm_setzero_si128();
    // 0x664ce30  movups [rbp+0x658],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off658), xmm0);
    // 0x664ce37  movups [rbp+0x648],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off648), xmm0);
    // 0x664ce3e  movups [rbp+0x638],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off638), xmm0);
    // 0x664ce45  movups [rbp+0x628],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off628), xmm0);
    // 0x664ce4c  movups [rbp+0x618],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off618), xmm0);
    // 0x664ce53  movups [rbp+0x608],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off608), xmm0);
    // 0x664ce5a  movups [rbp+0x5F8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off5F8), xmm0);
    // 0x664ce61  movups [rbp+0x5E8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off5E8), xmm0);
    // 0x664ce68  movups [rbp+0x5D8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off5D8), xmm0);
    // 0x664ce6f  movups [rbp+0x5C8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off5C8), xmm0);
    // 0x664ce76  movups [rbp+0x5B8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off5B8), xmm0);
    // 0x664ce7d  movups [rbp+0x5A8],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(fb + kC04Off5A8), xmm0);
    // 0x664ce84  lea rcx,[rax+0x780]
    rcx = rax + 0x780;
    // 0x664ce8b  call 0x675F3B0
    sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664ce90  nop
    // 0x664ce91  mov eax,[rsi+0x788]
    eax_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x788));
    // 0x664ce97  sub eax,[rsi+0x780]
    eax_val -= *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x780));
    // 0x664ce9d  shr eax,3
    eax_val = static_cast<u32>(eax_val) >> 3;
    // 0x664cea0  imul eax,0xFFFF8BA3
    eax_val = static_cast<u32>(eax_val) * static_cast<u32>(0xFFFF8BA3);
    // 0x664cea6  dec eax
    eax_val -= 1;
    // 0x664cea8  mov [rbp+0x5C8],ax
    c04_at<u16>(fb, kC04Off5C8) = static_cast<u16>(eax_val);
    // 0x664ceaf  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664ceb6  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664ceb9  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664cebd  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4A;
    // 0x664cebf  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664cec5  nop
    // 0x664cec6  mov [rbp+0x8A0],al
    c04_at<u8>(fb, kC04Off8A0) = static_cast<u8>(rax);
    // 0x664cecc  mov rdx,[rsi+0x8A8]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x8A8));
    // 0x664ced3  cmp rdx,[rsi+0x8B0]
    // 0x664ceda  je short 0x664CEF0
    if (rdx == *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x8B0))) goto loc_664cef0;
    // 0x664cedc  movzx eax,word ptr [rbp+0x360]
    eax_val = static_cast<u64>(c04_at<u16>(fb, kC04Off360));
    // 0x664cee3  mov [rdx],ax
    *reinterpret_cast<u16*>(reinterpret_cast<void*>(rdx)) = static_cast<u16>(eax_val);
    // 0x664cee6  add qword ptr [rsi+0x8A8],2
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x8A8)) += 2;
    // 0x664ceee  jmp short 0x664CF04
    goto loc_664cf04;

loc_664cef0:
    // 0x664cef0  lea r8,[rbp+0x360]
    r8 = state->rbp + kC04Off360;
    // 0x664cef7  lea rcx,[rsi+0x8A0]
    rcx = rsi + 0x8A0;
    // 0x664cefe  call 0x1EF6F90
    boundary::sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664cf03  nop

loc_664cf04:
    // 0x664cf04  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664cf0b  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664cf0e  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664cf12  movzx edx,byte ptr [rbp+0x8A0]
    rdx = static_cast<u64>(c04_at<u8>(fb, kC04Off8A0));
    // 0x664cf19  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664cf1f  nop
    // 0x664cf20  mov qword ptr [rbp+0x5A0],0x1001
    c04_at<up>(fb, kC04Off5A0) = 0x1001;
    // 0x664cf2b  mov eax,[rsi+0x8A8]
    eax_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x8A8));
    // 0x664cf31  sub eax,[rsi+0x8A0]
    eax_val -= *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x8A0));
    // 0x664cf37  shr eax,1
    eax_val = static_cast<u32>(eax_val) >> 1;
    // 0x664cf39  dec eax
    eax_val -= 1;
    // 0x664cf3b  mov [rbp+0x5B0],ax
    c04_at<u16>(fb, kC04Off5B0) = static_cast<u16>(eax_val);
    // 0x664cf42  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664cf49  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664cf4c  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664cf50  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4A;
    // 0x664cf52  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664cf58  nop
    // 0x664cf59  mov [rbp+0x8A0],al
    c04_at<u8>(fb, kC04Off8A0) = static_cast<u8>(rax);
    // 0x664cf5f  mov rbx,[rsi+0x770]
    rbx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x770));
    // 0x664cf66  cmp rbx,[rsi+0x778]
    // 0x664cf6d  je short 0x664CFAC
    if (rbx == *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x778))) goto loc_664cfac;
    // 0x664cf6f  mov rax,[rbp+0x2D8]
    rax = c04_at<up>(fb, kC04Off2D8);
    // 0x664cf76  mov [rbx],rax
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx)) = rax;
    // 0x664cf79  lea rcx,[rbx+8]
    rcx = rbx + 8;
    // 0x664cf7d  mov rdx,rdi
    rdx = rdi;
    // 0x664cf80  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664cf85  nop
    // 0x664cf86  mov rax,[rbp+0x358]
    rax = c04_at<up>(fb, kC04Off358);
    // 0x664cf8d  mov [rbx+0x80],rax
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rbx + 0x80)) = rax;
    // 0x664cf94  mov qword ptr [rbp+0x358],0
    c04_at<up>(fb, kC04Off358) = 0;
    // 0x664cf9f  add qword ptr [rsi+0x770],0x88
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x770)) += 0x88;
    // 0x664cfaa  jmp short 0x664CFC3
    goto loc_664cfc3;

loc_664cfac:
    // 0x664cfac  lea r8,[rbp+0x2D8]
    r8 = state->rbp + kC04Off2D8;
    // 0x664cfb3  lea rcx,[rsi+0x768]
    rcx = rsi + 0x768;
    // 0x664cfba  mov rdx,rbx
    rdx = rbx;
    // 0x664cfbd  call 0x6760710
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664cfc2  nop

loc_664cfc3:
    // 0x664cfc3  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664cfca  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664cfcd  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664cfd1  movzx edx,byte ptr [rbp+0x8A0]
    rdx = static_cast<u64>(c04_at<u8>(fb, kC04Off8A0));
    // 0x664cfd8  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664cfde  nop
    // 0x664cfdf  mov eax,[rsi+0x770]
    eax_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x770));
    // 0x664cfe5  sub eax,[rsi+0x768]
    eax_val -= *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x768));
    // 0x664cfeb  shr eax,3
    eax_val = static_cast<u32>(eax_val) >> 3;
    // 0x664cfee  imul eax,0xFFFFF0F1
    eax_val = static_cast<u32>(eax_val) * static_cast<u32>(0xFFFFF0F1);
    // 0x664cff4  dec eax
    eax_val -= 1;
    // 0x664cff6  mov [rbp+0x5CA],ax
    c04_at<u16>(fb, kC04Off5CA) = static_cast<u16>(eax_val);
    // 0x664cffd  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d004  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d007  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d00b  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4A;
    // 0x664d00d  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d013  nop
    // 0x664d014  mov [rbp+0x8A0],al
    c04_at<u8>(fb, kC04Off8A0) = static_cast<u8>(rax);
    // 0x664d01a  lea r8,[rbp+0x280]
    r8 = state->rbp + kC04Off280;
    // 0x664d021  mov rdx,[rsi+0x758]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x758));
    // 0x664d028  cmp rdx,[rsi+0x760]
    // 0x664d02f  je short 0x664D0A5
    if (rdx == *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x760))) goto loc_664d0a5;
    // 0x664d031  lea rax,[rbp+0x2A8]
    rax = state->rbp + kC04Off2A8;
    // 0x664d038  mov ecx,[r8+0x10]
    ecx_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(r8 + 0x10));
    // 0x664d03c  mov [rdx+0x10],ecx
    *reinterpret_cast<u32*>(reinterpret_cast<void*>(rdx + 0x10)) = ecx_val;
    // 0x664d03f  movups xmm0,[r8]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(r8));
    // 0x664d043  movups [rdx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx)), xmm0);
    // 0x664d046  movzx ecx,byte ptr [rbp+0x294]
    ecx_val = static_cast<u32>(c04_at<u8>(fb, kC04Off294));
    // 0x664d04d  mov [rdx+0x14],cl
    *reinterpret_cast<u8*>(reinterpret_cast<void*>(rdx + 0x14)) = static_cast<u8>(ecx_val);
    // 0x664d050  movss xmm0,[rbp+0x298]
    xmm0 = _mm_castps_si128(_mm_load_ss(reinterpret_cast<const float*>(fb + kC04Off298)));
    // 0x664d058  movss [rdx+0x18],xmm0
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<void*>(rdx + 0x18)), _mm_castsi128_ps(xmm0));
    // 0x664d05d  movss xmm0,[rbp+0x29C]
    xmm0 = _mm_castps_si128(_mm_load_ss(reinterpret_cast<const float*>(fb + kC04Off29C)));
    // 0x664d065  movss [rdx+0x1C],xmm0
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<void*>(rdx + 0x1C)), _mm_castsi128_ps(xmm0));
    // 0x664d06a  movss xmm0,[rbp+0x2A0]
    xmm0 = _mm_castps_si128(_mm_load_ss(reinterpret_cast<const float*>(fb + kC04Off2A0)));
    // 0x664d072  movss [rdx+0x20],xmm0
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<void*>(rdx + 0x20)), _mm_castsi128_ps(xmm0));
    // 0x664d077  movss xmm0,[rbp+0x2A4]
    xmm0 = _mm_castps_si128(_mm_load_ss(reinterpret_cast<const float*>(fb + kC04Off2A4)));
    // 0x664d07f  movss [rdx+0x24],xmm0
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<void*>(rdx + 0x24)), _mm_castsi128_ps(xmm0));
    // 0x664d084  movups xmm0,[rax]
    xmm0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax));
    // 0x664d087  movups xmm1,[rax+0x10]
    xmm1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax + 0x10)));
    // 0x664d08b  movups xmm2,[rax+0x1F]
    xmm2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(reinterpret_cast<void*>(rax + 0x1F)));
    // 0x664d08f  movups [rdx+0x28],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx + 0x28)), xmm0);
    // 0x664d093  movups [rdx+0x38],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx + 0x38)), xmm1);
    // 0x664d097  movups [rdx+0x47],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<void*>(rdx + 0x47)), xmm2);
    // 0x664d09b  add qword ptr [rsi+0x758],0x58
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x758)) += 0x58;
    // 0x664d0a3  jmp short 0x664D0B2
    goto loc_664d0b2;

loc_664d0a5:
    // 0x664d0a5  lea rcx,[rsi+0x750]
    rcx = rsi + 0x750;
    // 0x664d0ac  call 0x6760A80
    sub_6760a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664d0b1  nop

loc_664d0b2:
    // 0x664d0b2  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d0b9  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d0bc  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d0c0  movzx edx,byte ptr [rbp+0x8A0]
    rdx = static_cast<u64>(c04_at<u8>(fb, kC04Off8A0));
    // 0x664d0c7  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d0cd  nop
    // 0x664d0ce  mov eax,[rsi+0x758]
    eax_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x758));
    // 0x664d0d4  sub eax,[rsi+0x750]
    eax_val -= *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x750));
    // 0x664d0da  shr eax,3
    eax_val = static_cast<u32>(eax_val) >> 3;
    // 0x664d0dd  imul eax,0xFFFF8BA3
    eax_val = static_cast<u32>(eax_val) * static_cast<u32>(0xFFFF8BA3);
    // 0x664d0e3  dec eax
    eax_val -= 1;
    // 0x664d0e5  mov [rbp+0x5CC],ax
    c04_at<u16>(fb, kC04Off5CC) = static_cast<u16>(eax_val);
    // 0x664d0ec  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d0f3  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d0f6  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d0fa  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4A;
    // 0x664d0fc  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d102  nop
    // 0x664d108  mov [rbp+0x8A0],al
    c04_at<u8>(fb, kC04Off8A0) = static_cast<u8>(rax);
    // 0x664d108  lea rdx,[rbp+0x238]
    rdx = state->rbp + 0x238;
    // 0x664d10f  lea rcx,[rsi+0x648]
    rcx = rsi + 0x648;
    // 0x664d116  call 0x675FB30
    sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664d11b  nop
    // 0x664d11c  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d123  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d126  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d12a  movzx edx,byte ptr [rbp+0x8A0]
    rdx = static_cast<u64>(c04_at<u8>(fb, kC04Off8A0));
    // 0x664d131  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d137  nop
    // 0x664d138  mov qword ptr [rbp+0x5A0],0x2007001
    c04_at<up>(fb, kC04Off5A0) = 0x2007001;
    // 0x664d143  mov eax,[rsi+0x650]
    eax_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x650));
    // 0x664d149  sub eax,[rsi+0x648]
    eax_val -= *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x648));
    // 0x664d14f  shr eax,3
    eax_val = static_cast<u32>(eax_val) >> 3;
    // 0x664d152  imul eax,0xFFFF8E39
    eax_val = static_cast<u32>(eax_val) * static_cast<u32>(0xFFFF8E39);
    // 0x664d158  dec eax
    eax_val -= 1;
    // 0x664d15a  mov [rbp+0x5E2],ax
    c04_at<u16>(fb, kC04Off5E2) = static_cast<u16>(eax_val);
    // 0x664d161  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d168  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d16b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d16f  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4A;
    // 0x664d171  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d177  nop
    // 0x664d178  mov [rbp+0x8A0],al
    c04_at<u8>(fb, kC04Off8A0) = static_cast<u8>(rax);
    // 0x664d17e  mov rdx,[rsi+0xC8]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xC8));
    // 0x664d185  cmp rdx,[rsi+0xD0]
    // 0x664d18c  je short 0x664D19A
    if (rdx == *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xD0))) goto loc_664d19a;
    // 0x664d18e  inc rdx
    rdx += 1;
    // 0x664d191  mov [rsi+0xC8],rdx
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0xC8)) = rdx;
    // 0x664d198  jmp short 0x664D1A7
    goto loc_664d1a7;

loc_664d19a:
    // 0x664d19a  lea rcx,[rsi+0xC0]
    rcx = rsi + 0xC0;
    // 0x664d1a1  call 0x6760E60
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664d1a6  nop

loc_664d1a7:
    // 0x664d1a7  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d1ae  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d1b1  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d1b5  movzx edx,byte ptr [rbp+0x8A0]
    rdx = static_cast<u64>(c04_at<u8>(fb, kC04Off8A0));
    // 0x664d1bc  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d1c2  nop
    // 0x664d1c3  mov qword ptr [rbp+0x5A8],0x100000
    c04_at<up>(fb, kC04Off5A8) = 0x100000;
    // 0x664d1ce  mov eax,[rsi+0xC0]
    eax_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0xC0));
    // 0x664d1d4  not eax
    eax_val = ~eax_val;
    // 0x664d1d6  add eax,[rsi+0xC8]
    eax_val += *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0xC8));
    // 0x664d1dc  mov [rbp+0x658],ax
    c04_at<u16>(fb, kC04Off658) = static_cast<u16>(eax_val);
    // 0x664d1e3  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d1ea  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d1ed  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d1f1  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4A;
    // 0x664d1f3  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d1f9  nop
    // 0x664d1fa  mov [rbp+0x8A0],al
    c04_at<u8>(fb, kC04Off8A0) = static_cast<u8>(rax);
    // 0x664d200  mov rdx,[rsi+0x830]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x830));
    // 0x664d207  cmp rdx,[rsi+0x838]
    // 0x664d20e  je short 0x664D21C
    if (rdx == *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x838))) goto loc_664d21c;
    // 0x664d210  inc rdx
    rdx += 1;
    // 0x664d213  mov [rsi+0x830],rdx
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x830)) = rdx;
    // 0x664d21a  jmp short 0x664D229
    goto loc_664d229;

loc_664d21c:
    // 0x664d21c  lea rcx,[rsi+0x828]
    rcx = rsi + 0x828;
    // 0x664d223  call 0x6760E60
    sub_6760e60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x664d228  nop

loc_664d229:
    // 0x664d229  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d230  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d233  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d237  movzx edx,byte ptr [rbp+0x8A0]
    rdx = static_cast<u64>(c04_at<u8>(fb, kC04Off8A0));
    // 0x664d23e  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d244  nop
    // 0x664d245  mov eax,[rsi+0x828]
    eax_val = *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x828));
    // 0x664d24b  not eax
    eax_val = ~eax_val;
    // 0x664d24d  add eax,[rsi+0x830]
    eax_val += *reinterpret_cast<u32*>(reinterpret_cast<void*>(rsi + 0x830));
    // 0x664d253  mov [rbp+0x5BA],ax
    c04_at<u16>(fb, kC04Off5BA) = static_cast<u16>(eax_val);
    // 0x664d25a  mov rcx,[0x1233E1B0]
    rcx = native::gameData<up>(kC04Data1233e1b0);
    // 0x664d261  mov rax,[rcx]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rcx));
    // 0x664d264  mov rax,[rax+0x10]
    rax = *reinterpret_cast<up*>(reinterpret_cast<void*>(rax + 0x10));
    // 0x664d268  mov dl,0x4A
    rdx = (rdx & ~0xFFull) | 0x4A;
    // 0x664d26a  call qword ptr [0xF99FFA0]
    {
        uint64_t guardTarget = rax;
        ((GuardFn)guardTarget)((void*)rcx, (void*)rdx, (void*)r8, (void*)r9);
    }
    // 0x664d270  nop
    // 0x664d271  mov [rbp+0x8A0],al
    c04_at<u8>(fb, kC04Off8A0) = static_cast<u8>(rax);
    // 0x664d277  mov rdx,[rsi+0x680]
    rdx = *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x680));
    // 0x664d27e  cmp rdx,[rsi+0x688]
    // 0x664d285  je short 0x664D2B7
    if (rdx == *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x688))) goto loc_664d2b7;
    // 0x664d287  movss xmm0,[rbp+0x220]
    xmm0 = _mm_castps_si128(_mm_load_ss(reinterpret_cast<const float*>(fb + kC04Off220)));
    // 0x664d28f  movss [rdx],xmm0
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<void*>(rdx)), _mm_castsi128_ps(xmm0));
    // 0x664d293  movss xmm0,[rbp+0x224]
    xmm0 = _mm_castps_si128(_mm_load_ss(reinterpret_cast<const float*>(fb + kC04Off224)));
    // 0x664d29b  movss [rdx+4],xmm0
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<void*>(rdx + 4)), _mm_castsi128_ps(xmm0));
    // 0x664d2a0  movss xmm0,[rbp+0x228]
    xmm0 = _mm_castps_si128(_mm_load_ss(reinterpret_cast<const float*>(fb + kC04Off228)));
    // 0x664d2a8  movss [rdx+8],xmm0
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<void*>(rdx + 8)), _mm_castsi128_ps(xmm0));
    // 0x664d2ad  add qword ptr [rsi+0x680],0xC
    *reinterpret_cast<up*>(reinterpret_cast<void*>(rsi + 0x680)) += 0xC;
    // 0x664d2b5  jmp short 0x664D2CE (transfer to next chunk)
    { c04_leave(state, 0x664d2ce); return; }

loc_664d2b7:
    // 0x664d2b7  mov rcx,rsi
    rcx = rsi;
    // 0x664d2ba  add rcx,0x678
    rcx += 0x678;
    // 0x664d2c1  lea r8,[rbp+0x220]
    r8 = state->rbp + kC04Off220;
    // 0x664d2c8  call 0x1770A70
    boundary::sub_1770a70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // === Write back live-out registers to state ===
    state->rax = rax;
    state->rbx = rbx;
    state->rcx = rcx;
    state->rdx = rdx;
    state->rsi = rsi;
    state->rdi = rdi;
    state->r8 = r8;
    state->r9 = r9;
    state->r10 = r10;
    state->r11 = r11;
    state->r12 = r12;
    state->r13 = r13;
    state->r14 = r14;
    state->r15 = r15;
    *reinterpret_cast<__m128i*>(state->xmm0) = xmm0;
    *reinterpret_cast<__m128i*>(state->xmm1) = xmm1;
    *reinterpret_cast<__m128i*>(state->xmm2) = xmm2;
    *reinterpret_cast<__m128i*>(state->xmm3) = xmm3;

    state->transfer = 0;
    state->nextRva = 0;
}

LIFT_FN(sub_6646c8d_c04, "sub_6646c8d chunk 0x664be59..0x664d2cc", 0x6646c8d, sub_6646c8d_c04_step, nullptr);

} // namespace native::framebuilder
} // namespace native

