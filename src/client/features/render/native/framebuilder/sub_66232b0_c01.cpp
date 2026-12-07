// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x6624ab0..0x66262b0
#include "client/features/render/native/framebuilder/sub_66232b0_c01.h"

#include <cmath>
#include <cstring>
#include <cstdint>
#include <intrin.h>
#include <emmintrin.h>

namespace native {
namespace framebuilder {

static inline uintptr_t sub_66232b0_c01_step(ChunkState_66232b0_c01& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t r8 = s.r8;
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = static_cast<uint32_t>(rax);
    uint32_t ebx = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    uint32_t r8d = static_cast<uint32_t>(r8);
    uint32_t r9d = 0;
    uint32_t r10d = 0;
    uint32_t r11d = 0;
    uint32_t r12d = 0;
    uint32_t r14d = 0;
    uint32_t r15d = 0;
    uint8_t dl = 0;
    uint8_t cl = 0;
    uint8_t al = 0;
    uint8_t bl = 0;
    uint8_t sil = 0;
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm6 = _mm_setzero_pd();
    __m128d xmm7 = _mm_setzero_pd();
    __m128d xmm8 = _mm_setzero_pd();
    __m128d xmm9 = _mm_setzero_pd();
    float xmm0_ss = 0.0f;
    float xmm6_ss = 0.0f;
    float xmm7_ss = 0.0f;
    float xmm8_ss = 0.0f;
    float xmm9_ss = 0.0f;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_qword = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_double = [rbp](uintptr_t off) -> double& {
        return *reinterpret_cast<double*>(rbp + off);
    };
    auto frame_xmm = [rbp](uintptr_t off) -> __m128d& {
        return *reinterpret_cast<__m128d*>(rbp + off);
    };
    auto frame_xmms = [rbp](uintptr_t off) -> __m128& {
        return *reinterpret_cast<__m128*>(rbp + off);
    };
    auto f32bits = [](float v) -> uint32_t {
        uint32_t u = 0;
        std::memcpy(&u, &v, sizeof(u));
        return u;
    };

    // 0x6624ab0..0x6624acd
    // 0x6624ab0  lea edx,[rax+0x48000001]
    edx = static_cast<uint32_t>(rax) + 0x48000001u;
    // 0x6624ab6  test eax,eax
    eax = static_cast<uint32_t>(rax);
    // 0x6624ab8  je short 0x6624ABE
    if (eax == 0) goto loc_6624abe;
    // 0x6624aba  movzx r8d,byte ptr [rax]
    r8d = *reinterpret_cast<uint8_t*>(rax);
loc_6624abe:
    // 0x6624abe  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x6624ac5  mov rcx,rdi
    rcx = rdi;
    // 0x6624ac8  call 0x660E670
    sub_660e670(reinterpret_cast<void*>(rcx),
                reinterpret_cast<void**>(rdx), r8d);
    // 0x6624acd  nop

    // 0x6624ace..0x6624b8a  replace this->[0xF8]
    // 0x6624ace  mov rax,[rbp+0x11D0]
    rax = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6624ad5  mov qword ptr [rbp+0x11D0],0
    frame(kFrame_66232b0_c01_slot11D0) = 0;
    // 0x6624ae0  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_c01_this);
    // 0x6624ae7  mov rdi,[rcx+0xF8]
    rdi = *reinterpret_cast<uintptr_t*>(rcx + 0xF8);
    // 0x6624aee  mov [rcx+0xF8],rax
    *reinterpret_cast<uintptr_t*>(rcx + 0xF8) = rax;
    // 0x6624af5  test rdi,rdi
    // 0x6624af8  je 0x6624B8A
    if (rdi == 0) goto loc_6624b8a;
    // 0x6624afe  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b02  test rcx,rcx
    // 0x6624b05  je short 0x6624B31
    if (rcx == 0) goto loc_6624b31;
    // 0x6624b07  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b0a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6624b0e  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624b14  nop
    // 0x6624b15  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b19  test rcx,rcx
    // 0x6624b1c  je short 0x6624B31
    if (rcx == 0) goto loc_6624b31;
    // 0x6624b1e  cmp rcx,rdi
    // 0x6624b21  setne dl
    dl = static_cast<uint8_t>(rcx != rdi);
    // 0x6624b24  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b27  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x6624b2b  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uintptr_t>(dl)),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624b31:
    // 0x6624b31  mov edx,0x68
    edx = 0x68;
    // 0x6624b36  mov rcx,rdi
    rcx = rdi;
    // 0x6624b39  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), edx);
    // 0x6624b3e  mov rdi,[rbp+0x11D0]
    rdi = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6624b45  test rdi,rdi
    // 0x6624b48  je short 0x6624B8A
    if (rdi == 0) goto loc_6624b8a;
    // 0x6624b4a  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b4e  test rcx,rcx
    // 0x6624b51  je short 0x6624B7D
    if (rcx == 0) goto loc_6624b7d;
    // 0x6624b53  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b56  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6624b5a  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624b60  nop
    // 0x6624b61  mov rcx,[rdi+0x38]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x38);
    // 0x6624b65  test rcx,rcx
    // 0x6624b68  je short 0x6624B7D
    if (rcx == 0) goto loc_6624b7d;
    // 0x6624b6a  cmp rcx,rdi
    // 0x6624b6d  setne dl
    dl = static_cast<uint8_t>(rcx != rdi);
    // 0x6624b70  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624b73  mov rax,[rax+0x20]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x20);
    // 0x6624b77  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uintptr_t>(dl)),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624b7d:
    // 0x6624b7d  mov edx,0x68
    edx = 0x68;
    // 0x6624b82  mov rcx,rdi
    rcx = rdi;
    // 0x6624b85  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), edx);
loc_6624b8a:
    // 0x6624b8a..0x6624c1d  release loop-carried shared_ptr state
    // 0x6624b8a  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624b8e  movupd [rbp+0x180],xmm0
    frame_xmm(kFrame_66232b0_c01_slot180) = xmm0;
    // 0x6624b96  test rsi,rsi
    // 0x6624b99  je short 0x6624C08
    if (rsi == 0) goto loc_6624c08;
    // 0x6624b9b  lock dec dword ptr [rsi+8]
    // 0x6624b9f  jne short 0x6624BC6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6624bc6;
    // 0x6624ba1  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624ba4  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624ba7  mov rcx,rsi
    rcx = rsi;
    // 0x6624baa  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624bb0  lock dec dword ptr [rsi+0xC]
    // 0x6624bb4  jne short 0x6624BC6
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6624bc6;
    // 0x6624bb6  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624bb9  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624bbd  mov rcx,rsi
    rcx = rsi;
    // 0x6624bc0  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624bc6:
    // 0x6624bc6  mov rsi,[rbp+0x188]
    rsi = frame(kFrame_66232b0_c01_slot188);
    // 0x6624bcd  mov qword ptr [rbp+0x190],0
    frame(kFrame_66232b0_c01_slot190) = 0;
    // 0x6624bd8  test rsi,rsi
    // 0x6624bdb  je short 0x6624C08
    if (rsi == 0) goto loc_6624c08;
    // 0x6624bdd  lock dec dword ptr [rsi+8]
    // 0x6624be1  jne short 0x6624C08
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6624c08;
    // 0x6624be3  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624be6  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624be9  mov rcx,rsi
    rcx = rsi;
    // 0x6624bec  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0x6624bf2  lock dec dword ptr [rsi+0xC]
    // 0x6624bf6  jne short 0x6624C08
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6624c08;
    // 0x6624bf8  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624bfb  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624bff  mov rcx,rsi
    rcx = rsi;
    // 0x6624c02  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
loc_6624c08:
    // 0x6624c08  cmp byte ptr [rbp+0x178],1
    // 0x6624c0f  jne short 0x6624C1D
    if (frame_byte(kFrame_66232b0_c01_slot178) != 1) goto loc_6624c1d;
    // 0x6624c11  mov rcx,[rbp+0x170]
    rcx = frame(kFrame_66232b0_c01_slot170);
    // 0x6624c18  call 0x3B2020
    sub_3b2020(reinterpret_cast<void*>(rcx));
loc_6624c1d:
    // 0x6624c1d..0x6624d45  insert the frame element into the bucket map
    // 0x6624c1d  mov rdx,[rbp+0x19D0]
    rdx = frame(kFrame_66232b0_c01_this);
    // 0x6624c24  mov rdi,[rdx+0x6A0]
    rdi = *reinterpret_cast<uintptr_t*>(rdx + 0x6A0);
    // 0x6624c2b  mov [rbp+0x11D0],rdi
    frame(kFrame_66232b0_c01_slot11D0) = rdi;
    // 0x6624c32  lea rax,[rbp+0x11D8]
    rax = rbp + kFrame_66232b0_c01_slot11D8;
    // 0x6624c39  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624c3d  movupd [rbp+0x11D8],xmm0
    frame_xmm(kFrame_66232b0_c01_slot11D8) = xmm0;
    // 0x6624c45  mov rcx,[rdx+0x388]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x388);
    // 0x6624c4c  test rcx,rcx
    // 0x6624c4f  je short 0x6624C5E
    if (rcx == 0) goto loc_6624c5e;
    // 0x6624c51  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x6624c55  mov rbx,[rdx+0x388]
    rbx = *reinterpret_cast<uintptr_t*>(rdx + 0x388);
    // 0x6624c5c  jmp short 0x6624C60
    goto loc_6624c60;
loc_6624c5e:
    // 0x6624c5e  xor ebx,ebx
    rbx = 0;
loc_6624c60:
    // 0x6624c60  mov r14,[rdx+0x380]
    r14 = *reinterpret_cast<uintptr_t*>(rdx + 0x380);
    // 0x6624c67  mov [rbp+0x170],rdi
    frame(kFrame_66232b0_c01_slot170) = rdi;
    // 0x6624c6e  mov [rbp+0x178],r14
    frame(kFrame_66232b0_c01_slot178) = r14;
    // 0x6624c75  mov [rbp+0x180],rbx
    frame(kFrame_66232b0_c01_slot180) = rbx;
    // 0x6624c7c  movupd [rax],xmm0
    *reinterpret_cast<__m128d*>(rax) = xmm0;
    // 0x6624c80  mov r15,[rdx+0x6C8]
    r15 = *reinterpret_cast<uintptr_t*>(rdx + 0x6C8);
    // 0x6624c87  mov rax,[rdx+0x6D8]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6D8);
    // 0x6624c8e  lea rcx,[rax+1]
    rcx = rax + 1;
    // 0x6624c92  cmp r15,rcx
    // 0x6624c95  ja short 0x6624CB9
    if (r15 > rcx) goto loc_6624cb9;
    // 0x6624c97  lea rcx,[rdx+0x6B8]
    rcx = rdx + 0x6B8;
    // 0x6624c9e  call 0x20497B0
    sub_20497b0(reinterpret_cast<void*>(rcx));
    // 0x6624ca3  nop
    // 0x6624ca4  mov rdx,[rbp+0x19D0]
    rdx = frame(kFrame_66232b0_c01_this);
    // 0x6624cab  mov r15,[rdx+0x6C8]
    r15 = *reinterpret_cast<uintptr_t*>(rdx + 0x6C8);
    // 0x6624cb2  mov rax,[rdx+0x6D8]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6D8);
loc_6624cb9:
    // 0x6624cb9  dec r15
    --r15;
    // 0x6624cbc  mov r12,[rdx+0x6D0]
    r12 = *reinterpret_cast<uintptr_t*>(rdx + 0x6D0);
    // 0x6624cc3  and r12,r15
    r12 &= r15;
    // 0x6624cc6  mov [rdx+0x6D0],r12
    *reinterpret_cast<uintptr_t*>(rdx + 0x6D0) = r12;
    // 0x6624ccd  add r12,rax
    r12 += rax;
    // 0x6624cd0  and r15,r12
    r15 &= r12;
    // 0x6624cd3  mov rax,[rdx+0x6C0]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6C0);
    // 0x6624cda  mov rax,[rax+r15*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + r15 * 8);
    // 0x6624cde  test rax,rax
    // 0x6624ce1  jne short 0x6624D33
    if (rax != 0) goto loc_6624d33;
    // 0x6624ce3  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x6624cea  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624ced  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624cf1  mov edx,0x18
    edx = 0x18;
    // 0x6624cf6  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6624cfc  nop
    // 0x6624cfd  mov rsi,rax
    rsi = rax;
    // 0x6624d00  test rax,rax
    // 0x6624d03  je 0x662E422
    if (rax == 0) return 0x662E422;
    // 0x6624d09  mov rdx,[rbp+0x19D0]
    rdx = frame(kFrame_66232b0_c01_this);
    // 0x6624d10  mov rax,[rdx+0x6C0]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6C0);
    // 0x6624d17  mov [rax+r15*8],rsi
    *reinterpret_cast<uintptr_t*>(rax + r15 * 8) = rsi;
    // 0x6624d1b  mov rax,[rdx+0x6C0]
    rax = *reinterpret_cast<uintptr_t*>(rdx + 0x6C0);
    // 0x6624d22  mov rcx,[rdx+0x6C8]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x6C8);
    // 0x6624d29  dec rcx
    --rcx;
    // 0x6624d2c  and rcx,r12
    rcx &= r12;
    // 0x6624d2f  mov rax,[rax+rcx*8]
    rax = *reinterpret_cast<uintptr_t*>(rax + rcx * 8);
loc_6624d33:
    // 0x6624d33  mov [rax],rdi
    *reinterpret_cast<uintptr_t*>(rax) = rdi;
    // 0x6624d36  mov [rax+8],r14
    *reinterpret_cast<uintptr_t*>(rax + 8) = r14;
    // 0x6624d3a  mov [rax+0x10],rbx
    *reinterpret_cast<uintptr_t*>(rax + 0x10) = rbx;
    // 0x6624d3e  inc qword ptr [rdx+0x6D8]
    ++*reinterpret_cast<uintptr_t*>(rdx + 0x6D8);

    // 0x6624d45..0x6624d8c  drop the object's cached result buffer
    // 0x6624d45  mov rdi,[rdx+0x20]
    rdi = *reinterpret_cast<uintptr_t*>(rdx + 0x20);
    // 0x6624d49  mov rsi,[rdi+0x438]
    rsi = *reinterpret_cast<uintptr_t*>(rdi + 0x438);
    // 0x6624d50  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624d54  movupd [rdi+0x430],xmm0
    *reinterpret_cast<__m128d*>(rdi + 0x430) = xmm0;
    // 0x6624d5c  test rsi,rsi
    // 0x6624d5f  je short 0x6624D8C
    if (rsi == 0) goto loc_6624d8c;
    // 0x6624d61  lock dec dword ptr [rsi+8]
    // 0x6624d65  jne short 0x6624D8C
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6624d8c;
    // 0x6624d67  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624d6a  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624d6d  mov rcx,rsi
    rcx = rsi;
    // 0x6624d70  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6624d76  lock dec dword ptr [rsi+0xC]
    // 0x6624d7a  jne short 0x6624D8C
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6624d8c;
    // 0x6624d7c  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624d7f  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6624d83  mov rcx,rsi
    rcx = rsi;
    // 0x6624d86  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
loc_6624d8c:
    // 0x6624d8c  mov qword ptr [rdi+0x440],0
    *reinterpret_cast<uintptr_t*>(rdi + 0x440) = 0;

    // 0x6624d97..0x6624dc5  pick the frame time source
    // 0x6624d97  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_c01_this);
    // 0x6624d9e  cmp dword ptr [rcx+0x6F4],0
    // 0x6624da5  je short 0x6624DB1
    if (*reinterpret_cast<uint32_t*>(rcx + 0x6F4) == 0) goto loc_6624db1;
    // 0x6624da7  movss xmm6,[0xEEC8060]
    xmm6_ss = *reinterpret_cast<float*>(kData_0xEEC8060);
    // 0x6624daf  jmp short 0x6624DC5
    goto loc_6624dc5;
loc_6624db1:
    // 0x6624db1  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624db4  mov rax,[rax+0x2B0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x2B0);
    // 0x6624dbb  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6624dc1  movapd xmm6,xmm0
    xmm6_ss = xmm0_ss;

    // 0x6624dc5..0x6624e70  acquire the shared render object
loc_6624dc5:
    // 0x6624dc5  mov rax,[rbp+0x1998]
    rax = frame(kFrame_66232b0_c01_arg2);
    // 0x6624dcc  mov rax,[rax+0x80]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x80);
    // 0x6624dd3  test rax,rax
    // 0x6624dd6  je short 0x6624E3F
    if (rax == 0) goto loc_6624e3f;
    // 0x6624dd8  cmp byte ptr [rax],1
    // 0x6624ddb  jne short 0x6624E3F
    if (*reinterpret_cast<uint8_t*>(rax) != 1) goto loc_6624e3f;
    // 0x6624ddd  mov rax,[rbp+0x1998]
    rax = frame(kFrame_66232b0_c01_arg2);
    // 0x6624de4  mov rdi,[rax+0x90]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0x90);
    // 0x6624deb  mov rbx,[rdi+0x18]
    rbx = *reinterpret_cast<uintptr_t*>(rdi + 0x18);
    // 0x6624def  lea rsi,[rbx+0xE0]
    rsi = rbx + 0xE0;
    // 0x6624df6  mov rcx,rsi
    rcx = rsi;
    // 0x6624df9  call 0xEEC59F0
    if (sub_eec59f0(reinterpret_cast<void*>(rcx)) != 0) return 0x662E5B7;
    // 0x6624dfe  test eax,eax
    // 0x6624e00  jne 0x662E5B7
    // 0x6624e06  cmp dword ptr [rbx+0x12C],0x7FFFFFFF
    // 0x6624e10  je 0x662E5C1
    if (*reinterpret_cast<uint32_t*>(rbx + 0x12C) == 0x7FFFFFFF) return 0x662E5C1;
    // 0x6624e16  mov rax,[rdi+0x18]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x18);
    // 0x6624e1a  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624e1e  movapd [rbp+0x11D0],xmm0
    frame_xmm(kFrame_66232b0_c01_slot11D0) = xmm0;
    // 0x6624e26  mov rcx,[rax+0xB8]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0xB8);
    // 0x6624e2d  test rcx,rcx
    // 0x6624e30  je short 0x6624E51
    if (rcx == 0) goto loc_6624e51;
    // 0x6624e32  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0x6624e36  mov rbx,[rax+0xB8]
    rbx = *reinterpret_cast<uintptr_t*>(rax + 0xB8);
    // 0x6624e3d  jmp short 0x6624E53
    goto loc_6624e53;
loc_6624e3f:
    // 0x6624e3f  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624e43  movapd [rbp+0x11D0],xmm0
    frame_xmm(kFrame_66232b0_c01_slot11D0) = xmm0;
    // 0x6624e4b  xor edi,edi
    rdi = 0;
    // 0x6624e4d  xor ebx,ebx
    rbx = 0;
    // 0x6624e4f  jmp short 0x6624E70
    goto loc_6624e70;
loc_6624e51:
    // 0x6624e51  xor ebx,ebx
    rbx = 0;
loc_6624e53:
    // 0x6624e53  mov rdi,[rax+0xB0]
    rdi = *reinterpret_cast<uintptr_t*>(rax + 0xB0);
    // 0x6624e5a  mov [rbp+0x11D0],rdi
    frame(kFrame_66232b0_c01_slot11D0) = rdi;
    // 0x6624e61  mov [rbp+0x11D8],rbx
    frame(kFrame_66232b0_c01_slot11D8) = rbx;
    // 0x6624e68  mov rcx,rsi
    rcx = rsi;
    // 0x6624e6b  call 0xEEC5A10
    sub_eec5a10(reinterpret_cast<void*>(rcx));
loc_6624e70:
    // 0x6624e70..0x6624f03  submit the frame to the renderer
    // 0x6624e70  mov r14,[rbp+0x19D0]
    r14 = frame(kFrame_66232b0_c01_this);
    // 0x6624e77  mov rax,[r14+0x278]
    rax = *reinterpret_cast<uintptr_t*>(r14 + 0x278);
    // 0x6624e7e  mov rcx,[r14+0x288]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x288);
    // 0x6624e85  movd xmm2,[rax+0x244]
    float xmm2_ss = *reinterpret_cast<float*>(rax + 0x244);
    // 0x6624e8d  lea rsi,[rbp+0x170]
    rsi = rbp + kFrame_66232b0_c01_slot170;
    // 0x6624e94  mov rdx,rsi
    rdx = rsi;
    // 0x6624e97  call 0xC28E330
    sub_c28e330(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                xmm2_ss);
    // 0x6624e9c  nop
    // 0x6624e9d  lea r8,[r14+0x6F4]
    r8 = r14 + 0x6F4;
    // 0x6624ea4  mov rcx,[r14+0x278]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x278);
    // 0x6624eab  lea rax,[0xF2BEA10]
    rax = kData_0xF2BEA10;
    // 0x6624eb2  mov [rbp+0x130],rax
    frame(kFrame_66232b0_c01_slot130) = rax;
    // 0x6624eb9  mov [rbp+0x138],r14
    frame(kFrame_66232b0_c01_slot138) = r14;
    // 0x6624ec0  lea rax,[rbp+0x130]
    rax = rbp + kFrame_66232b0_c01_slot130;
    // 0x6624ec7  mov [rbp+0x168],rax
    frame(kFrame_66232b0_c01_slot168) = rax;
    // 0x6624ece  mov edx,[r14+0x6EA]
    edx = *reinterpret_cast<uint32_t*>(r14 + 0x6EA);
    // 0x6624ed5  mov [rbp+0x1420],edx
    frame_dword(kFrame_66232b0_c01_slot1420) = edx;
    // 0x6624edb  cmp dword ptr [r14+0x36C],2
    // 0x6624ee3  sete dl
    dl = (*reinterpret_cast<uint32_t*>(r14 + 0x36C) == 2) ? 1 : 0;
    // 0x6624ee6  mov [rsp+0x30],rsi
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rsi;
    // 0x6624eeb  mov [rsp+0x28],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = rax;
    // 0x6624ef0  movss [rsp+0x20],xmm6
    *reinterpret_cast<float*>(rbp - 0x60) = xmm6_ss;
    // 0x6624ef6  lea r9,[rbp+0x1420]
    r9 = rbp + kFrame_66232b0_c01_slot1420;
    // 0x6624efd  call 0xC28D710
    sub_c28d710(reinterpret_cast<void*>(rcx), dl, reinterpret_cast<void*>(r8),
                reinterpret_cast<void*>(r9), xmm6_ss,
                reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rsi));
    // 0x6624f02  nop

    // 0x6624f03..0x6624f84  submit the secondary draw state
    // 0x6624f03  mov rcx,[r14+0x288]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 0x288);
    // 0x6624f0a  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6624f0e  movapd [rbp+0x1530],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1530) = xmm0;
    // 0x6624f16  test rbx,rbx
    // 0x6624f19  je short 0x6624F2F
    if (rbx == 0) goto loc_6624f2f;
    // 0x6624f1b  lock inc dword ptr [rbx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rbx + 8));
    // 0x6624f1f  mov rdi,[rbp+0x11D0]
    rdi = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6624f26  mov rsi,[rbp+0x11D8]
    rsi = frame(kFrame_66232b0_c01_slot11D8);
    // 0x6624f2d  jmp short 0x6624F31
    goto loc_6624f31;
loc_6624f2f:
    // 0x6624f2f  xor esi,esi
    rsi = 0;
loc_6624f31:
    // 0x6624f31  mov [rbp+0x1530],rdi
    frame(kFrame_66232b0_c01_slot1530) = rdi;
    // 0x6624f38  mov [rbp+0x1538],rsi
    frame(kFrame_66232b0_c01_slot1538) = rsi;
    // 0x6624f3f  mov rdi,[rbp+0x19D0]
    rdi = frame(kFrame_66232b0_c01_this);
    // 0x6624f46  lea rbx,[rdi+0x3F0]
    rbx = rdi + 0x3F0;
    // 0x6624f4d  mov rax,[rdi+0x278]
    rax = *reinterpret_cast<uintptr_t*>(rdi + 0x278);
    // 0x6624f54  movss xmm0,[rax+0x1C]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x1C);
    // 0x6624f59  lea r9,[rax+0x16]
    r9 = rax + 0x16;
    // 0x6624f5d  mov r8d,[rax+0x164]
    r8d = *reinterpret_cast<uint32_t*>(rax + 0x164);
    // 0x6624f64  movzx edx,byte ptr [rax]
    edx = *reinterpret_cast<uint8_t*>(rax);
    // 0x6624f67  lea rax,[rbp+0x1530]
    rax = rbp + kFrame_66232b0_c01_slot1530;
    // 0x6624f6e  mov [rsp+0x30],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = rax;
    // 0x6624f73  mov [rsp+0x28],rbx
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = rbx;
    // 0x6624f78  movss [rsp+0x20],xmm0
    *reinterpret_cast<float*>(rbp - 0x60) = xmm0_ss;
    // 0x6624f7e  call 0xC28D9A0
    sub_c28d9a0(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(edx), r8d,
                reinterpret_cast<void*>(r9), xmm0_ss, reinterpret_cast<void*>(rbx),
                reinterpret_cast<void*>(rax));
    // 0x6624f83  nop

    // 0x6624f84..0x662500f  optional builder frame submission
    // 0x6624f84  mov rcx,[rdi+0x3C8]
    rcx = *reinterpret_cast<uintptr_t*>(rdi + 0x3C8);
    // 0x6624f8b  test rcx,rcx
    // 0x6624f8e  setne dl
    dl = (rcx != 0) ? 1 : 0;
    // 0x6624f91  and al,dl
    al = static_cast<uint8_t>(rax) & dl;
    // 0x6624f93  cmp al,1
    // 0x6624f95  jne short 0x6624FD8
    if (al != 1) goto loc_6624fd8;
    // 0x6624f97  mov qword ptr [rbp+0x11B8],0
    frame(kFrame_66232b0_c01_slot11B8) = 0;
    // 0x6624fa2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6624fa5  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624fa8  lea rdx,[rbp+0x1180]
    rdx = rbp + kFrame_66232b0_c01_slot1180;
    // 0x6624faf  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6624fb5  nop
    // 0x6624fb6  mov [rbp+0x11B8],rax
    frame(kFrame_66232b0_c01_slot11B8) = rax;
    // 0x6624fbd  mov rcx,[rbp+0x19D0]
    rcx = frame(kFrame_66232b0_c01_this);
    // 0x6624fc4  lea rdx,[rcx+0x3D0]
    rdx = rcx + 0x3D0;
    // 0x6624fcb  lea r8,[rbp+0x1180]
    r8 = rbp + kFrame_66232b0_c01_slot1180;
    // 0x6624fd2  call 0x6632FD0
    sub_6632fd0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    // 0x6624fd7  nop
loc_6624fd8:
    // 0x6624fd8  mov [rbp+0x1948],rbx
    frame(kFrame_66232b0_c01_slot1948) = rbx;
    // 0x6624fdf  test rsi,rsi
    // 0x6624fe2  je short 0x662500F
    if (rsi == 0) goto loc_662500f;
    // 0x6624fe4  lock dec dword ptr [rsi+8]
    // 0x6624fe8  jne short 0x662500F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_662500f;
    // 0x6624fea  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6624fed  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x6624ff0  mov rcx,rsi
    rcx = rsi;
    // 0x6624ff3  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6624ff9  lock dec dword ptr [rsi+0xC]
    // 0x6624ffd  jne short 0x662500F
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_662500f;
    // 0x6624fff  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x6625002  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625006  mov rcx,rsi
    rcx = rsi;
    // 0x6625009  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
loc_662500f:
    // 0x662500f..0x6625090  initialize the target element loop
    // 0x662500f  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x6625016  lea rcx,[rax+0x28]
    rcx = rax + 0x28;
    // 0x662501a  mov [rbp+0x1970],rcx
    frame(kFrame_66232b0_c01_slot1970) = rcx;
    // 0x6625021  lea rcx,[rax+0x6EA]
    rcx = rax + 0x6EA;
    // 0x6625028  mov [rbp+0x1990],rcx
    frame(kFrame_66232b0_c01_slot1990) = rcx;
    // 0x662502f  xorpd xmm0,xmm0
    xmm0 = _mm_setzero_pd();
    // 0x6625033  movapd [rbp+0x1950],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1950) = xmm0;
    // 0x662503b  mov qword ptr [rbp+0x1960],0
    frame(kFrame_66232b0_c01_slot1960) = 0;
    // 0x6625046  mov rcx,[rbp+0x1998]
    rcx = frame(kFrame_66232b0_c01_arg2);
    // 0x662504d  mov r15,[rcx+0x38]
    r15 = *reinterpret_cast<uintptr_t*>(rcx + 0x38);
    // 0x6625051  mov rcx,[rcx+0x40]
    rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x40);
    // 0x6625055  mov [rbp+0x19A0],rcx
    frame(kFrame_66232b0_c01_slot19A0) = rcx;
    // 0x662505c  lea rcx,[rax+0x6EE]
    rcx = rax + 0x6EE;
    // 0x6625063  mov [rbp+0x1980],rcx
    frame(kFrame_66232b0_c01_slot1980) = rcx;
    // 0x662506a  add rax,0x6A8
    rax += 0x6A8;
    // 0x6625070  mov [rbp+0x19B8],rax
    frame(kFrame_66232b0_c01_slot19B8) = rax;
    // 0x6625077  movss xmm7,[0xEEC8060]
    xmm7_ss = *reinterpret_cast<float*>(kData_0xEEC8060);
    // 0x662507f  xorpd xmm6,xmm6
    xmm6 = _mm_setzero_pd();
    xmm6_ss = 0.0f;
    // 0x6625083  cmp r15,[rbp+0x19A0]
    // 0x662508a  je 0x66258CC
    if (r15 == frame(kFrame_66232b0_c01_slot19A0)) goto loc_66258cc;

loc_6625090:
    // 0x6625090..0x662516e  per-target scale and optional sqrt pass
    // 0x6625090  movaps xmm8,xmm7
    xmm8_ss = xmm7_ss;
    // 0x6625094  divss xmm8,[r15+0x14]
    xmm8_ss /= *reinterpret_cast<float*>(r15 + 0x14);
    // 0x662509a  movups xmm0,[r15+0x130]
    xmm0 = *reinterpret_cast<__m128d*>(r15 + 0x130);
    // 0x66250a2  movaps [rbp+0x1420],xmm0
    frame_xmm(kFrame_66232b0_c01_slot1420) = xmm0;
    // 0x66250a9  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x66250b0  cmp dword ptr [rax+0x36C],1
    // 0x66250b7  jne 0x662516E
    if (*reinterpret_cast<uint32_t*>(rax + 0x36C) != 1) goto loc_662516e;
    // 0x66250bd  movss xmm0,[rbp+0x1420]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420);
    // 0x66250c5  ucomiss xmm0,xmm6
    // 0x66250c8  jb short 0x66250D0
    if (!(xmm0_ss >= 0.0f)) goto loc_66250d0;
    // 0x66250ca  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x66250ce  jmp short 0x66250D6
    goto loc_66250d6;
loc_66250d0:
    // 0x66250d0  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_66250d6:
    // 0x66250d6  movss [rbp+0x1420],xmm0
    frame_float(kFrame_66232b0_c01_slot1420) = xmm0_ss;
    // 0x66250de  movss xmm0,[rbp+0x1424]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420 + 4);
    // 0x66250e6  ucomiss xmm0,xmm6
    // 0x66250e9  jb short 0x6625100
    if (!(xmm0_ss >= 0.0f)) goto loc_6625100;
    // 0x66250eb  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x66250ef  jmp short 0x6625106
    goto loc_6625106;
loc_6625100:
    // 0x6625100  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_6625106:
    // 0x6625106  movss [rbp+0x1424],xmm0
    frame_float(kFrame_66232b0_c01_slot1420 + 4) = xmm0_ss;
    // 0x662510e  movss xmm0,[rbp+0x1428]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420 + 8);
    // 0x6625116  ucomiss xmm0,xmm6
    // 0x6625119  jb short 0x6625130
    if (!(xmm0_ss >= 0.0f)) goto loc_6625130;
    // 0x662511b  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x662511f  jmp short 0x6625136
    goto loc_6625136;
loc_6625130:
    // 0x6625130  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_6625136:
    // 0x6625136  movss [rbp+0x1428],xmm0
    frame_float(kFrame_66232b0_c01_slot1420 + 8) = xmm0_ss;
    // 0x662513e  movss xmm0,[rbp+0x142C]
    xmm0_ss = frame_float(kFrame_66232b0_c01_slot1420 + 0xC);
    // 0x6625146  ucomiss xmm0,xmm6
    // 0x6625149  jb short 0x6625160
    if (!(xmm0_ss >= 0.0f)) goto loc_6625160;
    // 0x662514b  sqrtss xmm0,xmm0
    xmm0_ss = std::sqrt(xmm0_ss);
    // 0x662514f  jmp short 0x6625166
    goto loc_6625166;
loc_6625160:
    // 0x6625160  call qword ptr [0xF9A8F60]
    xmm0_ss = reinterpret_cast<sqrt_fn>(*reinterpret_cast<uintptr_t*>(kData_0xF9A8F60))(xmm0_ss);
loc_6625166:
    // 0x6625166  movss [rbp+0x142C],xmm0
    frame_float(kFrame_66232b0_c01_slot1420 + 0xC) = xmm0_ss;
loc_662516e:
    // 0x662516e..0x66252c4  build and submit the draw record
    // 0x662516e  mov eax,[r15+0x144]
    eax = *reinterpret_cast<uint32_t*>(r15 + 0x144);
    // 0x6625175  mov [rbp+0x1740],eax
    frame_dword(kFrame_66232b0_c01_slot1740) = eax;
    // 0x662517b  movss xmm9,[r15+0x140]
    xmm9_ss = *reinterpret_cast<float*>(r15 + 0x140);
    // 0x6625184  mov rdi,[rbp+0x19D0]
    rdi = frame(kFrame_66232b0_c01_this);
    // 0x662518b  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x662518e  mov rax,[rax+0x1C0]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x1C0);
    // 0x6625195  mov rcx,rdi
    rcx = rdi;
    // 0x6625198  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x662519e  nop
    // 0x662519f  mov sil,al
    sil = static_cast<uint8_t>(rax);
    // 0x66251a2  mov rax,[rdi]
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    // 0x66251a5  mov rax,[rax+0x270]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x270);
    // 0x66251ac  mov rcx,rdi
    rcx = rdi;
    // 0x66251af  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x66251b6  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x66251bc  nop
    // 0x66251bd  lea rdi,[r15+0x1B0]
    rdi = r15 + 0x1B0;
    // 0x66251c4  lea rbx,[r15+0x160]
    rbx = r15 + 0x160;
    // 0x66251cb  lea r14,[r15+0x148]
    r14 = r15 + 0x148;
    // 0x66251d2  mov r8,[rbp+0x11D0]
    r8 = frame(kFrame_66232b0_c01_slot11D0);
    // 0x66251d9  mov eax,0x128
    eax = 0x128;
    // 0x66251de  add r8,rax
    r8 += rax;
    // 0x66251e1  mov r11d,[r15+0x204]
    r11d = *reinterpret_cast<uint32_t*>(r15 + 0x204);
    // 0x66251e8  mov r12d,[r15+0x1C]
    r12d = *reinterpret_cast<uint32_t*>(r15 + 0x1C);
    // 0x66251ec  movzx eax,byte ptr [r15+0x18]
    eax = *reinterpret_cast<uint8_t*>(r15 + 0x18);
    // 0x66251f1  lea r9,[r15+0xE4]
    r9 = r15 + 0xE4;
    // 0x66251f8  lea r10,[r15+0xA4]
    r10 = r15 + 0xA4;
    // 0x66251ff  movupd xmm0,[r15+4]
    xmm0 = *reinterpret_cast<__m128d*>(r15 + 4);
    // 0x6625205  movapd [rbp+0x15B0],xmm0
    frame_xmm(kFrame_66232b0_c01_slot15B0) = xmm0;
    // 0x662520d  cmp byte ptr [r15+0x200],0
    rcx = r15 + 0x64;
    // 0x6625215  lea rcx,[r15+0x64]
    // 0x6625219  mov rdx,[rbp+0x1980]
    rdx = frame(kFrame_66232b0_c01_slot1980);
    // 0x6625220  cmovne rdx,[rbp+0x1990]
    if (*reinterpret_cast<uint8_t*>(r15 + 0x200) != 0)
        rdx = frame(kFrame_66232b0_c01_slot1990);
    // 0x6625228  mov edx,[rdx]
    edx = *reinterpret_cast<uint32_t*>(rdx);
    // 0x662522a  mov [rbp+0x17A0],edx
    frame_dword(kFrame_66232b0_c01_slot17A0) = edx;
    // 0x6625230  lea r13,[r15+0x24]
    r13 = r15 + 0x24;
    // 0x6625234  movzx edx,byte ptr [r15]
    edx = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625238  cmp r12d,1
    // 0x662523c  mov [rsp+0x98],rdi
    *reinterpret_cast<uintptr_t*>(rbp + 0x18) = rdi;
    // 0x6625244  mov [rsp+0x90],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x10) = rbx;
    // 0x662524c  mov [rsp+0x88],r14
    *reinterpret_cast<uintptr_t*>(rbp + 0x08) = r14;
    // 0x6625254  mov [rsp+0x68],r8
    *reinterpret_cast<uintptr_t*>(rbp - 0x18) = r8;
    // 0x6625259  mov [rsp+0x58],r11d
    *reinterpret_cast<uint32_t*>(rbp - 0x28) = r11d;
    // 0x662525e  mov [rsp+0x38],r9
    *reinterpret_cast<uintptr_t*>(rbp - 0x48) = r9;
    // 0x6625263  mov [rsp+0x30],r10
    *reinterpret_cast<uintptr_t*>(rbp - 0x50) = r10;
    // 0x6625268  mov [rsp+0x70],sil
    *reinterpret_cast<uint8_t*>(rbp - 0x10) = sil;
    // 0x662526d  mov [rsp+0x48],al
    *reinterpret_cast<uint8_t*>(rbp - 0x38) = static_cast<uint8_t>(eax);
    // 0x6625271  lea rax,[rbp+0x1740]
    rax = rbp + kFrame_66232b0_c01_slot1740;
    // 0x6625278  mov [rsp+0x80],rax
    *reinterpret_cast<uintptr_t*>(rbp) = rax;
    // 0x6625280  movss [rsp+0x78],xmm9
    *reinterpret_cast<float*>(rbp - 0x08) = xmm9_ss;
    // 0x6625287  sete [rsp+0x50]
    *reinterpret_cast<uint8_t*>(rbp - 0x30) = (r12d == 1) ? 1 : 0;
    // 0x662528c  lea rax,[rbp+0x1420]
    rax = rbp + kFrame_66232b0_c01_slot1420;
    // 0x6625293  mov [rsp+0x60],rax
    *reinterpret_cast<uintptr_t*>(rbp - 0x20) = rax;
    // 0x6625298  movss [rsp+0x40],xmm8
    *reinterpret_cast<float*>(rbp - 0x40) = xmm8_ss;
    // 0x662529f  mov [rsp+0x28],rcx
    *reinterpret_cast<uintptr_t*>(rbp - 0x58) = rcx;
    // 0x66252a4  mov [rsp+0x20],r13
    *reinterpret_cast<uintptr_t*>(rbp - 0x60) = r13;
    // 0x66252a9  lea rcx,[rbp+0x170]
    rcx = rbp + kFrame_66232b0_c01_slot170;
    // 0x66252b0  lea r8,[rbp+0x17A0]
    r8 = rbp + kFrame_66232b0_c01_slot17A0;
    // 0x66252b7  lea r9,[rbp+0x15B0]
    r9 = rbp + kFrame_66232b0_c01_slot15B0;
    // 0x66252be  call 0x6634DB0
    sub_6634db0(reinterpret_cast<void*>(rcx), edx,
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x60),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x58),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x50),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x48),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x40),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x38),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x30),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x28),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x20),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x18),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x10),
                 *reinterpret_cast<uintptr_t*>(rbp - 0x08),
                 *reinterpret_cast<uintptr_t*>(rbp),
                 *reinterpret_cast<uintptr_t*>(rbp + 0x08),
                 *reinterpret_cast<uintptr_t*>(rbp + 0x10),
                 *reinterpret_cast<uintptr_t*>(rbp + 0x18));
    // 0x66252c3  nop

    // 0x66252c4..0x6625330  release the temporary shared_ptr and push the element
    // 0x66252c4  mov rsi,[rbp+0x11D8]
    rsi = frame(kFrame_66232b0_c01_slot11D8);
    // 0x66252cb  test rsi,rsi
    // 0x66252ce  je short 0x6625300
    if (rsi == 0) goto loc_6625300;
    // 0x66252d0  lock dec dword ptr [rsi+8]
    // 0x66252d4  jne short 0x6625300
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0)
        goto loc_6625300;
    // 0x66252d6  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x66252d9  mov rax,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    // 0x66252dc  mov rcx,rsi
    rcx = rsi;
    // 0x66252df  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x66252e5  lock dec dword ptr [rsi+0xC]
    // 0x66252e9  jne short 0x6625300
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0)
        goto loc_6625300;
    // 0x66252eb  mov rax,[rsi]
    rax = *reinterpret_cast<uintptr_t*>(rsi);
    // 0x66252ee  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x66252f2  mov rcx,rsi
    rcx = rsi;
    // 0x66252f5  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
loc_6625300:
    // 0x6625300  mov r13,[rbp+0x1958]
    r13 = frame(kFrame_66232b0_c01_slot1958);
    // 0x6625307  cmp r13,[rbp+0x1960]
    // 0x662530e  je short 0x6625330
    if (r13 == frame(kFrame_66232b0_c01_slot1960)) goto loc_6625330;
    // 0x6625310  mov rcx,r13
    rcx = r13;
    // 0x6625313  lea rdx,[rbp+0x170]
    rdx = rbp + kFrame_66232b0_c01_slot170;
    // 0x662531a  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x662531f  nop
    // 0x6625320  add qword ptr [rbp+0x1958],0x618
    frame(kFrame_66232b0_c01_slot1958) += 0x618;
    // 0x662532b  jmp 0x662562B
    goto loc_662562b;

    // 0x6625330..0x662562b  grow the 0x618-byte element vector
loc_6625330:
    // 0x6625330  mov rdi,r13
    rdi = r13;
    // 0x6625333  sub rdi,[rbp+0x1950]
    rdi -= frame(kFrame_66232b0_c01_slot1950);
    // 0x662533a  mov rax,rdi
    rax = rdi;
    // 0x662533d  sar rax,3
    rax = static_cast<uintptr_t>(static_cast<intptr_t>(rax) >> 3);
    // 0x6625341  mov rcx,0xAFEAFEAFEAFEAFEB
    rcx = 0xAFEAFEAFEAFEAFEBull;
    // 0x662534b  imul rax,rcx
    rax *= rcx;
    // 0x662534f  lea r12,[rax+1]
    r12 = rax + 1;
    // 0x6625353  mov rbx,rax
    rbx = rax;
    // 0x6625356  shr rbx,1
    rbx >>= 1;
    // 0x6625359  mov rdx,0x2A02A02A02A02A
    rdx = 0x2A02A02A02A02Aull;
    // 0x6625363  mov rcx,rdx
    rcx = rdx;
    // 0x6625366  sub rcx,rbx
    rcx -= rbx;
    // 0x6625369  add rbx,rax
    rbx += rax;
    // 0x662536c  cmp rbx,r12
    // 0x662536f  cmovbe rbx,r12
    if (rbx <= r12) rbx = r12;
    // 0x6625373  cmp rax,rcx
    // 0x6625376  cmova rbx,rdx
    if (rax > rcx) rbx = rdx;
    // 0x662537a  mov rax,0x2A02A02A02A02B
    rax = 0x2A02A02A02A02Bull;
    // 0x6625384  cmp rbx,rax
    // 0x6625387  jae 0x662E468
    if (rbx >= rax) return 0x662E468;
    // 0x662538d  imul rdx,rbx,0x618
    rdx = rbx * 0x618;
    // 0x6625394  test rbx,rbx
    // 0x6625397  mov [rbp+0x1978],rdx
    frame(kFrame_66232b0_c01_slot1978) = rdx;
    // 0x662539e  je short 0x662541C
    if (rbx == 0) goto loc_662541c;
    // 0x66253a0  cmp rbx,3
    // 0x66253a4  jb short 0x66253F2
    if (rbx < 3) goto loc_66253f2;
    // 0x66253a6  mov rax,0x2A02A02A02A02A
    rax = 0x2A02A02A02A02Aull;
    // 0x66253b0  cmp rbx,rax
    // 0x66253b3  je 0x662E49E
    if (rbx == rax) return 0x662E49E;
    // 0x66253b9  lea rsi,[rdx+0x27]
    rsi = rdx + 0x27;
    // 0x66253bd  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x66253c4  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66253c7  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x66253cb  mov rdx,rsi
    rdx = rsi;
    // 0x66253ce  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x66253d4  nop
    // 0x66253d5  mov r14,rax
    r14 = rax;
    // 0x66253d8  test rax,rax
    // 0x66253db  je 0x66258BE
    if (rax == 0) goto loc_66258be;
loc_66253e1:
    // 0x66253e1  mov rax,r14
    rax = r14;
    // 0x66253e4  add r14,0x27
    r14 += 0x27;
    // 0x66253e8  and r14,0xFFFFFFFFFFFFFFE0
    r14 &= 0xFFFFFFFFFFFFFFE0ull;
    // 0x66253ec  mov [r14-8],rax
    *reinterpret_cast<uintptr_t*>(r14 - 8) = rax;
    // 0x66253f0  jmp short 0x662541F
    goto loc_662541f;
loc_66253f2:
    // 0x66253f2  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x66253f9  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x66253fc  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625400  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6625406  nop
    // 0x6625407  mov r14,rax
    r14 = rax;
    // 0x662540a  test rax,rax
    // 0x662540d  jne short 0x662541F
    if (rax != 0) goto loc_662541f;
    // 0x662540f  mov rcx,[rbp+0x1978]
    rcx = frame(kFrame_66232b0_c01_slot1978);
    // 0x6625416  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
loc_662541c:
    // 0x662541c  xor r14d,r14d
    r14 = 0;
loc_662541f:
    // 0x662541f  lea rsi,[r14+rdi]
    rsi = r14 + rdi;
    // 0x6625423  lea rcx,[r14+rdi]
    rcx = r14 + rdi;
    // 0x6625427  add rcx,0x618
    rcx += 0x618;
    // 0x662542e  lea rax,[rbp+0x1950]
    rax = rbp + kFrame_66232b0_c01_slot1950;
    // 0x6625435  mov [rbp+0x11D0],rax
    frame(kFrame_66232b0_c01_slot11D0) = rax;
    // 0x662543c  mov [rbp+0x19C0],r14
    frame(kFrame_66232b0_c01_slot19C0) = r14;
    // 0x6625443  mov [rbp+0x11D8],r14
    frame(kFrame_66232b0_c01_slot11D8) = r14;
    // 0x662544a  mov r14,rcx
    r14 = rcx;
    // 0x662544d  mov [rbp+0x11E0],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E0) = rbx;
    // 0x6625454  mov [rbp+0x11E8],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rcx;
    // 0x662545b  mov [rbp+0x11F0],rcx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11F0) = rcx;
    // 0x6625462  mov rcx,rsi
    rcx = rsi;
    // 0x6625465  lea rdx,[rbp+0x170]
    rdx = rbp + kFrame_66232b0_c01_slot170;
    // 0x662546c  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625471  nop
    // 0x6625472  mov [rbp+0x11E8],rsi
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rsi;
    // 0x6625479  mov rsi,[rbp+0x1950]
    rsi = frame(kFrame_66232b0_c01_slot1950);
    // 0x6625480  mov rdi,[rbp+0x1958]
    rdi = frame(kFrame_66232b0_c01_slot1958);
    // 0x6625487  cmp r13,rdi
    // 0x662548a  je 0x662553E
    if (r13 == rdi) goto loc_662553e;
    // 0x6625490  cmp rsi,r13
    // 0x6625493  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x662549a  je short 0x66254E3
    if (rsi == r13) goto loc_66254e3;
    // 0x662549c  xor eax,eax
    rax = 0;
loc_66254a0:
    // 0x66254a0  mov [rbp+0x19C8],rax
    frame(kFrame_66232b0_c01_slot19C8) = rax;
    // 0x66254a7  lea rdx,[rsi+rax]
    rdx = rsi + rax;
    // 0x66254ab  lea rcx,[rbx+rax]
    rcx = rbx + rax;
    // 0x66254af  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x66254b4  nop
    // 0x66254b5  mov rcx,[rbp+0x19C8]
    rcx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x66254bc  lea rax,[rsi+rcx]
    rax = rsi + rcx;
    // 0x66254c0  add rax,0x618
    rax += 0x618;
    // 0x66254c6  add rcx,0x618
    rcx += 0x618;
    // 0x66254cd  cmp rax,r13
    // 0x66254d0  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x66254d7  mov rax,rcx
    rax = rcx;
    // 0x66254da  jne short 0x66254A0
    if (rax != r13) goto loc_66254a0;
    // 0x66254dc  mov rdi,[rbp+0x1958]
    rdi = frame(kFrame_66232b0_c01_slot1958);
loc_66254e3:
    // 0x66254e3  mov [rbp+0x11E8],rbx
    *reinterpret_cast<uintptr_t*>(rbp + 0x11E8) = rbx;
    // 0x66254ea  cmp r13,rdi
    // 0x66254ed  je 0x662558C
    if (r13 == rdi) goto loc_662558c;
    // 0x66254f3  xor eax,eax
    rax = 0;
    // 0x66254f5  mov [rbp+0x19A8],r14
    frame(kFrame_66232b0_c01_slot19A8) = r14;
loc_6625500:
    // 0x6625500  lea rdx,[rax+r13]
    rdx = rax + r13;
    // 0x6625504  mov [rbp+0x19C8],rax
    frame(kFrame_66232b0_c01_slot19C8) = rax;
    // 0x662550b  lea rcx,[r14+rax]
    rcx = r14 + rax;
    // 0x662550f  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625514  nop
    // 0x6625515  mov rcx,[rbp+0x19C8]
    rcx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x662551c  lea rax,[rcx+r13]
    rax = rcx + r13;
    // 0x6625520  add rax,0x618
    rax += 0x618;
    // 0x6625526  add rcx,0x618
    rcx += 0x618;
    // 0x662552d  cmp rax,rdi
    // 0x6625530  mov r14,[rbp+0x19A8]
    r14 = frame(kFrame_66232b0_c01_slot19A8);
    // 0x6625537  mov rax,rcx
    rax = rcx;
    // 0x662553a  jne short 0x6625500
    if (rax != rdi) goto loc_6625500;
    // 0x662553c  jmp short 0x662558C
    goto loc_662558c;
loc_662553e:
    // 0x662553e  cmp rsi,r13
    // 0x6625541  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x6625548  je short 0x6625593
    if (rsi == r13) goto loc_6625593;
    // 0x662554a  xor eax,eax
    rax = 0;
loc_6625550:
    // 0x6625550  mov [rbp+0x19C8],rax
    frame(kFrame_66232b0_c01_slot19C8) = rax;
    // 0x6625557  lea rdx,[rsi+rax]
    rdx = rsi + rax;
    // 0x662555b  lea rcx,[rbx+rax]
    rcx = rbx + rax;
    // 0x662555f  call 0x56B7280
    sub_56b7280(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6625564  nop
    // 0x6625565  mov rcx,[rbp+0x19C8]
    rcx = frame(kFrame_66232b0_c01_slot19C8);
    // 0x662556c  lea rax,[rsi+rcx]
    rax = rsi + rcx;
    // 0x6625570  add rax,0x618
    rax += 0x618;
    // 0x6625576  add rcx,0x618
    rcx += 0x618;
    // 0x662557d  cmp rax,r13
    // 0x6625580  mov rbx,[rbp+0x19C0]
    rbx = frame(kFrame_66232b0_c01_slot19C0);
    // 0x6625587  mov rax,rcx
    rax = rcx;
    // 0x662558a  jne short 0x6625550
    if (rax != r13) goto loc_6625550;
loc_662558c:
    // 0x662558c  mov rsi,[rbp+0x1950]
    rsi = frame(kFrame_66232b0_c01_slot1950);
loc_6625593:
    // 0x6625593  mov qword ptr [rbp+0x11D8],0
    frame(kFrame_66232b0_c01_slot11D8) = 0;
    // 0x662559e  test rsi,rsi
    // 0x66255a1  je short 0x6625602
    if (rsi == 0) goto loc_6625602;
    // 0x66255a3  mov rdi,[rbp+0x1958]
    rdi = frame(kFrame_66232b0_c01_slot1958);
    // 0x66255aa  cmp rsi,rdi
    // 0x66255ad  je short 0x66255CB
    if (rsi == rdi) goto loc_66255cb;
loc_66255b0:
    // 0x66255b0  mov rcx,rsi
    rcx = rsi;
    // 0x66255b3  call 0x56B7A80
    sub_56b7a80(reinterpret_cast<void*>(rcx));
    // 0x66255b8  add rsi,0x618
    rsi += 0x618;
    // 0x66255bf  cmp rsi,rdi
    // 0x66255c2  jne short 0x66255B0
    if (rsi != rdi) goto loc_66255b0;
    // 0x66255c4  mov rsi,[rbp+0x1950]
    rsi = frame(kFrame_66232b0_c01_slot1950);
loc_66255cb:
    // 0x66255cb  mov rdx,[rbp+0x1960]
    rdx = frame(kFrame_66232b0_c01_slot1960);
    // 0x66255d2  sub rdx,rsi
    rdx -= rsi;
    // 0x66255d5  cmp rdx,0x1000
    // 0x66255dc  jb short 0x66255FA
    if (rdx >= 0x1000) {
        // 0x66255de  mov rax,[rsi-8]
        rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
        // 0x66255e2  add rsi,0xFFFFFFFFFFFFFFF8
        rsi -= 8;
        // 0x66255e6  sub rsi,rax
        rsi -= rax;
        // 0x66255e9  cmp rsi,0x20
        // 0x66255ed  jae 0x662DA3F
        if (rsi >= 0x20) return 0x662DA3F;
        // 0x66255f3  add rdx,0x27
        rdx += 0x27;
        // 0x66255f7  mov rsi,rax
        rsi = rax;
    }
loc_66255fa:
    // 0x66255fa  mov rcx,rsi
    rcx = rsi;
    // 0x66255fd  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);
loc_6625602:
    // 0x6625602  mov [rbp+0x1950],rbx
    frame(kFrame_66232b0_c01_slot1950) = rbx;
    // 0x6625609  imul rax,r12,0x618
    rax = r12 * 0x618;
    // 0x6625610  add rax,rbx
    rax += rbx;
    // 0x6625613  mov [rbp+0x1958],rax
    frame(kFrame_66232b0_c01_slot1958) = rax;
    // 0x662561a  mov rax,[rbp+0x1978]
    rax = frame(kFrame_66232b0_c01_slot1978);
    // 0x6625621  add rax,rbx
    rax += rbx;
    // 0x6625624  mov [rbp+0x1960],rax
    frame(kFrame_66232b0_c01_slot1960) = rax;

loc_662562b:
    // 0x662562b..0x66258ae  update the keyed target map and the builder view
    // 0x662562b  cmp dword ptr [r15+0x1C],1
    // 0x6625630  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x6625637  mov r14,[rax+0x278]
    r14 = *reinterpret_cast<uintptr_t*>(rax + 0x278);
    // 0x662563e  sete [r14+0x4C]
    *reinterpret_cast<uint8_t*>(r14 + 0x4C) =
        (*reinterpret_cast<uint32_t*>(r15 + 0x1C) == 1) ? 1 : 0;
    // 0x6625643  cmp dword ptr [r15+0x20],1
    // 0x6625648  sete [r14+0x4D]
    *reinterpret_cast<uint8_t*>(r14 + 0x4D) =
        (*reinterpret_cast<uint32_t*>(r15 + 0x20) == 1) ? 1 : 0;
    // 0x662564d  mov r12,[rax+0x6A8]
    r12 = *reinterpret_cast<uintptr_t*>(rax + 0x6A8);
    // 0x6625654  mov rax,[r12+8]
    rax = *reinterpret_cast<uintptr_t*>(r12 + 8);
    // 0x6625659  movzx ecx,byte ptr [rax+0x19]
    cl = *reinterpret_cast<uint8_t*>(rax + 0x19);
    // 0x662565d  mov rdx,r12
    rdx = r12;
    // 0x6625660  test cl,cl
    // 0x6625662  jne short 0x662568E
    if (cl != 0) goto loc_662568e;
    // 0x6625664  movzx r8d,byte ptr [r15]
    r8d = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625668  mov rdx,r12
    rdx = r12;
    // 0x662566b  mov r9,rax
    r9 = rax;
loc_6625670:
    // 0x6625670  xor r10d,r10d
    r10d = 0;
    // 0x6625673  cmp [r9+0x1C],r8b
    // 0x6625677  setb r10b
    if (*reinterpret_cast<uint8_t*>(r9 + 0x1C) < static_cast<uint8_t>(r8d))
        r10d = 1;
    // 0x662567b  cmovae rdx,r9
    if (!(*reinterpret_cast<uint8_t*>(r9 + 0x1C) < static_cast<uint8_t>(r8d)))
        rdx = r9;
    // 0x662567f  shl r10d,4
    r10d <<= 4;
    // 0x6625683  mov r9,[r9+r10]
    r9 = *reinterpret_cast<uintptr_t*>(r9 + r10d);
    // 0x6625687  cmp byte ptr [r9+0x19],0
    // 0x662568c  je short 0x6625670
    if (*reinterpret_cast<uint8_t*>(r9 + 0x19) == 0) goto loc_6625670;
loc_662568e:
    // 0x662568e  cmp byte ptr [rdx+0x19],0
    // 0x6625692  je short 0x66256B0
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) goto loc_66256b0;
loc_6625694:
    // 0x6625694  xor ebx,ebx
    rbx = 0;
    // 0x6625696  test cl,cl
    // 0x6625698  je short 0x66256D0
    if (cl == 0) goto loc_66256d0;
    // 0x662569a  mov rdi,rax
    rdi = rax;
    // 0x662569d  mov rcx,r12
    rcx = r12;
loc_66256a0:
    // 0x66256a0  cmp byte ptr [rcx+0x19],0
    // 0x66256a4  jne short 0x662571C
    if (*reinterpret_cast<uint8_t*>(rcx + 0x19) != 0) goto loc_662571c;
    // 0x66256a6  jmp short 0x662570F
    goto loc_662570f;
loc_66256b0:
    // 0x66256b0  cmp rdx,r12
    // 0x66256b3  je short 0x6625694
    if (rdx == r12) goto loc_6625694;
    // 0x66256b5  movzx edx,byte ptr [rdx+0x1C]
    edx = *reinterpret_cast<uint8_t*>(rdx + 0x1C);
    // 0x66256b9  cmp [r15],dl
    // 0x66256bc  jae 0x66257C6
    if (*reinterpret_cast<uint8_t*>(r15) >= static_cast<uint8_t>(edx))
        goto loc_66257c6;
    // 0x66256c2  jmp short 0x6625694
    goto loc_6625694;
loc_66256d0:
    // 0x66256d0  movzx edx,byte ptr [r15]
    edx = *reinterpret_cast<uint8_t*>(r15);
    // 0x66256d4  mov rcx,r12
    rcx = r12;
loc_66256e0:
    // 0x66256e0  mov rdi,rax
    rdi = rax;
    // 0x66256e3  movzx r8d,byte ptr [rax+0x1C]
    r8d = *reinterpret_cast<uint8_t*>(rax + 0x1C);
    // 0x66256e8  xor eax,eax
    eax = 0;
    // 0x66256ea  cmp r8b,dl
    // 0x66256ed  setb al
    if (static_cast<uint8_t>(r8d) < static_cast<uint8_t>(edx)) eax = 1;
    // 0x66256f0  cmovae rcx,rdi
    if (!(static_cast<uint8_t>(r8d) < static_cast<uint8_t>(edx)))
        rcx = rdi;
    // 0x66256f4  shl eax,4
    eax <<= 4;
    // 0x66256f7  mov rax,[rdi+rax]
    rax = *reinterpret_cast<uintptr_t*>(rdi + eax);
    // 0x66256fb  cmp byte ptr [rax+0x19],0
    // 0x66256ff  je short 0x66256E0
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) goto loc_66256e0;
    // 0x6625701  xor ebx,ebx
    rbx = 0;
    // 0x6625703  cmp r8b,dl
    // 0x6625706  setae bl
    if (static_cast<uint8_t>(r8d) >= static_cast<uint8_t>(edx)) rbx = 1;
    // 0x6625709  cmp byte ptr [rcx+0x19],0
    // 0x662570d  jne short 0x662571C
    if (*reinterpret_cast<uint8_t*>(rcx + 0x19) != 0) goto loc_662571c;
loc_662570f:
    // 0x662570f  movzx eax,byte ptr [r15]
    eax = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625713  cmp al,[rcx+0x1C]
    // 0x6625716  jae 0x66257C6
    if (static_cast<uint8_t>(eax) >= *reinterpret_cast<uint8_t*>(rcx + 0x1C))
        goto loc_66257c6;
loc_662571c:
    // 0x662571c  mov rax,[rbp+0x19D0]
    rax = frame(kFrame_66232b0_c01_this);
    // 0x6625723  mov rcx,0x555555555555555
    rcx = 0x555555555555555ull;
    // 0x662572d  cmp [rax+0x6B0],rcx
    // 0x6625734  je 0x662E462
    if (*reinterpret_cast<uintptr_t*>(rax + 0x6B0) == rcx) return 0x662E462;
    // 0x662573a  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(kData_0x1233E1A8);
    // 0x6625741  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6625744  mov rax,[rax+8]
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    // 0x6625748  mov edx,0x30
    edx = 0x30;
    // 0x662574d  call qword ptr [0xF99FFA0]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx),
                                        reinterpret_cast<void*>(r8),
                                        reinterpret_cast<void*>(r9));
    // 0x6625753  nop
    // 0x6625754  mov rsi,rax
    rsi = rax;
    // 0x6625757  test rax,rax
    // 0x662575a  je 0x66258AE
    if (rax == 0) goto loc_66258ae;
loc_6625760:
    // 0x6625760  movzx eax,byte ptr [r15]
    eax = *reinterpret_cast<uint8_t*>(r15);
    // 0x6625764  mov [rsi+0x1C],al
    *reinterpret_cast<uint8_t*>(rsi + 0x1C) = static_cast<uint8_t>(eax);
    // 0x6625767  movss xmm0,[r15+0x124]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x124);
    // 0x6625770  movss [rsi+0x20],xmm0
    *reinterpret_cast<float*>(rsi + 0x20) = xmm0_ss;
    // 0x6625775  movss xmm0,[r15+0x128]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x128);
    // 0x662577e  movss [rsi+0x24],xmm0
    *reinterpret_cast<float*>(rsi + 0x24) = xmm0_ss;
    // 0x6625783  movss xmm0,[r15+0x12C]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x12C);
    // 0x662578c  movss [rsi+0x28],xmm0
    *reinterpret_cast<float*>(rsi + 0x28) = xmm0_ss;
    // 0x6625791  mov [rsi],r12
    *reinterpret_cast<uintptr_t*>(rsi) = r12;
    // 0x6625794  mov [rsi+8],r12
    *reinterpret_cast<uintptr_t*>(rsi + 8) = r12;
    // 0x6625798  mov [rsi+0x10],r12
    *reinterpret_cast<uintptr_t*>(rsi + 0x10) = r12;
    // 0x662579c  mov word ptr [rsi+0x18],0
    *reinterpret_cast<uint16_t*>(rsi + 0x18) = 0;
    // 0x66257a2  mov [rbp+0x11D0],rdi
    frame(kFrame_66232b0_c01_slot11D0) = rdi;
    // 0x66257a9  mov [rbp+0x11D8],ebx
    frame_dword(kFrame_66232b0_c01_slot11D8) = ebx;
    // 0x66257af  mov rcx,[rbp+0x19B8]
    rcx = frame(kFrame_66232b0_c01_slot19B8);
    // 0x66257b6  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x66257bd  mov r8,rsi
    r8 = rsi;
    // 0x66257c0  call 0xA4C70
    sub_a4c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
              reinterpret_cast<void*>(r8));
    // 0x66257c5  nop
loc_66257c6:
    // 0x66257c6  mov rcx,[rbp+0x19B8]
    rcx = frame(kFrame_66232b0_c01_slot19B8);
    // 0x66257cd  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x66257d4  mov r8,r15
    r8 = r15;
    // 0x66257d7  call 0x67C7020
    sub_67c7020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<const uint8_t*>(r8));
    // 0x66257dc  nop
    // 0x66257dd  mov rax,[rbp+0x11D0]
    rax = frame(kFrame_66232b0_c01_slot11D0);
    // 0x66257e4  movss xmm0,[rax+0x20]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x20);
    // 0x66257e9  movss [r14+0x118],xmm0
    *reinterpret_cast<float*>(r14 + 0x118) = xmm0_ss;
    // 0x66257f2  movss xmm0,[rax+0x24]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x24);
    // 0x66257f7  movss [r14+0x11C],xmm0
    *reinterpret_cast<float*>(r14 + 0x11C) = xmm0_ss;
    // 0x6625800  movss xmm0,[rax+0x28]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x28);
    // 0x6625805  movss [r14+0x120],xmm0
    *reinterpret_cast<float*>(r14 + 0x120) = xmm0_ss;
    // 0x662580e  movss xmm0,[r15+0x124]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x124);
    // 0x6625817  movss [r14+0x124],xmm0
    *reinterpret_cast<float*>(r14 + 0x124) = xmm0_ss;
    // 0x6625820  movss xmm0,[r15+0x128]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x128);
    // 0x6625829  movss [r14+0x128],xmm0
    *reinterpret_cast<float*>(r14 + 0x128) = xmm0_ss;
    // 0x6625832  movss xmm0,[r15+0x12C]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x12C);
    // 0x662583b  movss [r14+0x12C],xmm0
    *reinterpret_cast<float*>(r14 + 0x12C) = xmm0_ss;
    // 0x6625844  mov rcx,[rbp+0x19B8]
    rcx = frame(kFrame_66232b0_c01_slot19B8);
    // 0x662584b  lea rdx,[rbp+0x11D0]
    rdx = rbp + kFrame_66232b0_c01_slot11D0;
    // 0x6625852  mov r8,r15
    r8 = r15;
    // 0x6625855  call 0x67C7020
    sub_67c7020(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<const uint8_t*>(r8));
    // 0x662585a  nop
    // 0x662585b  mov rax,[rbp+0x11D0]
    rax = frame(kFrame_66232b0_c01_slot11D0);
    // 0x6625862  movss xmm0,[r15+0x124]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x124);
    // 0x662586b  movss [rax+0x20],xmm0
    *reinterpret_cast<float*>(rax + 0x20) = xmm0_ss;
    // 0x6625870  movss xmm0,[r15+0x128]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x128);
    // 0x6625879  movss [rax+0x24],xmm0
    *reinterpret_cast<float*>(rax + 0x24) = xmm0_ss;
    // 0x662587e  movss xmm0,[r15+0x12C]
    xmm0_ss = *reinterpret_cast<float*>(r15 + 0x12C);
    // 0x6625887  movss [rax+0x28],xmm0
    *reinterpret_cast<float*>(rax + 0x28) = xmm0_ss;
    // 0x662588c  lea rcx,[rbp+0x170]
    rcx = rbp + kFrame_66232b0_c01_slot170;
    // 0x6625893  call 0x56B7A80
    sub_56b7a80(reinterpret_cast<void*>(rcx));
    // 0x6625898  add r15,0x208
    r15 += 0x208;
    // 0x662589f  cmp r15,[rbp+0x19A0]
    // 0x66258a6  jne 0x6625090
    if (r15 != frame(kFrame_66232b0_c01_slot19A0)) goto loc_6625090;
    // 0x66258ac  jmp short 0x66258CC
    goto loc_66258cc;
loc_66258ae:
    // 0x66258ae  mov ecx,0x30
    rcx = 0x30;
    // 0x66258b3  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x66258b8  nop
    // 0x66258b9  jmp 0x6625760
    goto loc_6625760;
loc_66258be:
    // 0x66258be  mov rcx,rsi
    rcx = rsi;
    // 0x66258c1  call 0x9BC830
    sub_9bc830(reinterpret_cast<void*>(rcx));
    // 0x66258c6  nop
    // 0x66258c7  jmp 0x66253E1
    goto loc_66253e1;

    // APPEND_MARKER
    return kNext_66232b0_c01_end;
}

} // namespace framebuilder
} // namespace native
