// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x662d8d9..0x662e232

#include "client/features/render/native/framebuilder/sub_66232b0_c08.h"
#include <intrin.h>
#include <emmintrin.h>
#include <cstdint>

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck --range 0x66232b0 0x662d8d9 0x662e232
#if 0
0x662d8d9  call 0xC260050
0x662d8de  nop
0x662d8df  mov rcx,[rbp+0x18B8]
0x662d8e6  test rcx,rcx
0x662d8e9  je short 0x662D910
0x662d8eb  lea rax,[rbp+0x1880]
0x662d8f2  cmp rcx,rax
0x662d8f5  setne dl
0x662d8f8  mov rax,[rcx]
0x662d8fb  mov rax,[rax+0x20]
0x662d8ff  call qword ptr [0xF99FFA0]
0x662d905  mov qword ptr [rbp+0x18B8],0
0x662d910  test dil,dil
0x662d913  je short 0x662D94C
0x662d915  mov rsi,[rbp+0x1A8]
0x662d91c  test rsi,rsi
0x662d91f  je short 0x662D94C
0x662d921  lock dec dword ptr [rsi+8]
0x662d925  jne short 0x662D94C
0x662d927  mov rax,[rsi]
0x662d92a  mov rax,[rax]
0x662d92d  mov rcx,rsi
0x662d930  call qword ptr [0xF99FFA0]
0x662d936  lock dec dword ptr [rsi+0xC]
0x662d93a  jne short 0x662D94C
0x662d93c  mov rax,[rsi]
0x662d93f  mov rax,[rax+8]
0x662d943  mov rcx,rsi
0x662d946  call qword ptr [0xF99FFA0]
0x662d94c  mov rsi,[rbp+0x198]
0x662d953  test rsi,rsi
0x662d956  je short 0x662D983
0x662d958  lock dec dword ptr [rsi+8]
0x662d95c  jne short 0x662D983
0x662d95e  mov rax,[rsi]
0x662d961  mov rax,[rax]
0x662d964  mov rcx,rsi
0x662d967  call qword ptr [0xF99FFA0]
0x662d96d  lock dec dword ptr [rsi+0xC]
0x662d971  jne short 0x662D983
0x662d973  mov rax,[rsi]
0x662d976  mov rax,[rax+8]
0x662d97a  mov rcx,rsi
0x662d97d  call qword ptr [0xF99FFA0]
0x662d983  mov rsi,[rbp+0x180]
0x662d98a  test rsi,rsi
0x662d98d  je short 0x662D9BA
0x662d98f  lock dec dword ptr [rsi+8]
0x662d993  jne short 0x662D9BA
0x662d995  mov rax,[rsi]
0x662d998  mov rax,[rax]
0x662d99b  mov rcx,rsi
0x662d99e  call qword ptr [0xF99FFA0]
0x662d9a4  lock dec dword ptr [rsi+0xC]
0x662d9a8  jne short 0x662D9BA
0x662d9aa  mov rax,[rsi]
0x662d9ad  mov rax,[rax+8]
0x662d9b1  mov rcx,rsi
0x662d9b4  call qword ptr [0xF99FFA0]
0x662d9ba  mov rax,[rbp+0x19D0]
0x662d9c1  mov rsi,[rax+0x8A0]
0x662d9c8  mov rdi,[rax+0x8A8]
0x662d9cf  cmp rsi,rdi
0x662d9d2  je 0x662DA6D
0x662d9d8  xorpd xmm6,xmm6
0x662d9dc  jmp short 0x662DA03
0x662d9de  add rdx,0x27
0x662d9e2  mov rcx,rax
0x662d9e5  call 0xE935700
0x662d9ea  movupd [r15],xmm6
0x662d9ef  mov qword ptr [r15+0x10],0
0x662d9f7  add rsi,0x118
0x662d9fe  cmp rsi,rdi
0x662da01  je short 0x662DA58
0x662da03  cmp byte ptr [rsi+0x100],1
0x662da0a  jne short 0x662D9F7
0x662da0c  lea r15,[rsi+0xE8]
0x662da13  mov rcx,[r15]
0x662da16  test rcx,rcx
0x662da19  je short 0x662D9F7
0x662da1b  mov rdx,[rsi+0xF8]
0x662da22  sub rdx,rcx
0x662da25  cmp rdx,0x1000
0x662da2c  jb short 0x662D9E5
0x662da2e  mov rax,[rcx-8]
0x662da32  add rcx,0xFFFFFFFFFFFFFFF8
0x662da36  sub rcx,rax
0x662da39  cmp rcx,0x20
0x662da3d  jb short 0x662D9DE
0x662da3f  mov qword ptr [rsp+0x20],0
0x662da48  xor ecx,ecx
0x662da4a  xor edx,edx
0x662da4c  xor r8d,r8d
0x662da4f  xor r9d,r9d
0x662da52  call qword ptr [0xF9A8C78]
0x662da58  mov rcx,[rbp+0x19D0]
0x662da5f  mov rax,[rcx+0x8A0]
0x662da66  mov [rcx+0x8A8],rax
0x662da6d  mov rax,[rbp+0x1998]
0x662da74  cmp qword ptr [rax+0x70],0
0x662da79  je 0x662DD16
0x662da7f  mov rcx,[rbp+0x1908]
0x662da86  call 0xC25F960
0x662da8b  nop
0x662da8c  mov rax,[rbp+0x1970]
0x662da93  mov rax,[rax]
0x662da96  mov rcx,[rax+0x18]
0x662da9a  call 0xC288880
0x662da9f  nop
0x662daa0  mov rax,[rbp+0x1970]
0x662daa7  mov rax,[rax]
0x662daaa  mov rcx,[rax+0x18]
0x662daae  call 0xC288990
0x662dab3  nop
0x662dab4  mov rax,[rbp+0x1970]
0x662dabb  mov rax,[rax]
0x662dabe  mov rsi,[rax+0x18]
0x662dac2  lea rcx,[rsi+0x4C8]
0x662dac9  call 0xC28D3E0
0x662dace  nop
0x662dacf  lea rcx,[rsi+0x710]
0x662dad6  call 0xC28D3E0
0x662dadb  nop
0x662dadc  lea rcx,[rsi+0x958]
0x662dae3  call 0xC28D3E0
0x662dae8  nop
0x662dae9  lea rcx,[rsi+0xE60]
0x662daf0  call 0xC28D3E0
0x662daf5  nop
0x662daf6  lea rcx,[rsi+0xBE8]
0x662dafd  call 0xC28D3E0
0x662db02  nop
0x662db03  lea rcx,[rsi+0x10C0]
0x662db0a  call 0xC28D3E0
0x662db0f  nop
0x662db10  add rsi,0x1308
0x662db17  mov rcx,rsi
0x662db1a  call 0xC28D3E0
0x662db1f  nop
#endif

static inline uintptr_t sub_66232b0_c08_step(ChunkState_66232b0_c08& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = 0;
    uintptr_t rdx = 0;
    uintptr_t rcx = 0;
    uintptr_t this_ptr = 0;
    uint8_t dl = 0;
    uint8_t al = 0;
    uint32_t esi = 0;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    double xmm1d = 0.0;
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm6 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128 xmm0_ps = _mm_setzero_ps();
    double xmm0_sd = 0.0;

    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto frame_qword = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };

    // 0x662d8d9..0x662d910
    // 0x662d8d9  call 0xC260050
    sub_c260050(reinterpret_cast<void*>(frame(kFrame_66232b0_this)));
    // 0x662d8de  nop
    // 0x662d8df  mov rcx,[rbp+0x18B8]
    rcx = frame(kFrame_66232b0_slot18B8);
    // 0x662d8e6  test rcx,rcx
    // 0x662d8e9  je short 0x662D910
    if (rcx != 0) {
        // 0x662d8eb  lea rax,[rbp+0x1880]
        // 0x662d8f2  cmp rcx,rax
        // 0x662d8f5  setne dl
        dl = (rcx != frame(kFrame_66232b0_slot1A8)) ? 1 : 0;
        // 0x662d8f8  mov rax,[rcx]
        // 0x662d8fb  mov rax,[rax+0x20]
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x20);
        // 0x662d8ff  call qword ptr [0xF99FFA0]  ; CFG guard - real target in RAX
        reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(dl), nullptr, nullptr);
        // 0x662d905  mov qword ptr [rbp+0x18B8],0
        frame(kFrame_66232b0_slot18B8) = 0;
    }

    // 0x662d910  test dil,dil
    // 0x662d913  je short 0x662D94C
    if ((rdi & 0xFF) != 0) {
        // 0x662d915  mov rsi,[rbp+0x1A8]
        rsi = frame(kFrame_66232b0_slot1A8);
        // 0x662d91c  test rsi,rsi
        // 0x662d91f  je short 0x662D94C
        if (rsi != 0) {
            // 0x662d921  lock dec dword ptr [rsi+8]
            // 0x662d925  jne short 0x662D94C
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0x662d927  mov rax,[rsi]
                // 0x662d92a  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
                // 0x662d92d  mov rcx,rsi
                // 0x662d930  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                // 0x662d936  lock dec dword ptr [rsi+0xC]
                // 0x662d93a  jne short 0x662D94C
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0x662d93c  mov rax,[rsi]
                    // 0x662d93f  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                    // 0x662d943  mov rcx,rsi
                    // 0x662d946  call qword ptr [0xF99FFA0]
                    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                        reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                }
            }
        }
    }

    // 0x662d94c  mov rsi,[rbp+0x198]
    rsi = frame(kFrame_66232b0_slot198);
    // 0x662d953  test rsi,rsi
    // 0x662d956  je short 0x662D983
    if (rsi != 0) {
        // 0x662d958  lock dec dword ptr [rsi+8]
        // 0x662d95c  jne short 0x662D983
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0x662d95e  mov rax,[rsi]
            // 0x662d961  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            // 0x662d964  mov rcx,rsi
            // 0x662d967  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            // 0x662d96d  lock dec dword ptr [rsi+0xC]
            // 0x662d971  jne short 0x662D983
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0x662d973  mov rax,[rsi]
                // 0x662d976  mov rax,[rax+8]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                // 0x662d97a  mov rcx,rsi
                // 0x662d97d  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

    // 0x662d983  mov rsi,[rbp+0x180]
    rsi = frame(kFrame_66232b0_slot180);
    // 0x662d98a  test rsi,rsi
    // 0x662d98d  je short 0x662D9BA
    if (rsi != 0) {
        // 0x662d98f  lock dec dword ptr [rsi+8]
        // 0x662d993  jne short 0x662D9BA
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0x662d995  mov rax,[rsi]
            // 0x662d998  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            // 0x662d99b  mov rcx,rsi
            // 0x662d99e  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            // 0x662d9a4  lock dec dword ptr [rsi+0xC]
            // 0x662d9a8  jne short 0x662D9BA
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0x662d9aa  mov rax,[rsi]
                // 0x662d9ad  mov rax,[rax+8]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                // 0x662d9b1  mov rcx,rsi
                // 0x662d9b4  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

    // 0x662d9ba  mov rax,[rbp+0x19D0]
    // 0x662d9c1  mov rsi,[rax+0x8A0]
    // 0x662d9c8  mov rdi,[rax+0x8A8]
    this_ptr = frame(kFrame_66232b0_this);
    rsi = *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A0);
    rdi = *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A8);
    // 0x662d9cf  cmp rsi,rdi
    // 0x662d9d2  je 0x662DA6D
    if (rsi != rdi) {
        // 0x662d9d8  xorpd xmm6,xmm6
        xmm6 = _mm_setzero_pd();
        // 0x662d9dc  jmp short 0x662DA03
        goto loc_662da03;

loc_662d9de:
        // 0x662d9de  add rdx,0x27
        // 0x662d9e2  mov rcx,rax
loc_662d9e5:
        // 0x662d9e5  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rax));
        // 0x662d9ea  movupd [r15],xmm6
        *reinterpret_cast<__m128d*>(r15) = xmm6;
        // 0x662d9ef  mov qword ptr [r15+0x10],0
        *reinterpret_cast<uintptr_t*>(r15 + 0x10) = 0;

loc_662d9f7:
        // 0x662d9f7  add rsi,0x118
        rsi += 0x118;
        // 0x662d9fe  cmp rsi,rdi
        // 0x662da01  je short 0x662DA58
        if (rsi == rdi) goto loc_662da58;

loc_662da03:
        // 0x662da03  cmp byte ptr [rsi+0x100],1
        // 0x662da0a  jne short 0x662D9F7
        if (*reinterpret_cast<uint8_t*>(rsi + 0x100) != 1) goto loc_662d9f7;
        // 0x662da0c  lea r15,[rsi+0xE8]
        r15 = rsi + 0xE8;
        // 0x662da13  mov rcx,[r15]
        rcx = *reinterpret_cast<uintptr_t*>(r15);
        // 0x662da16  test rcx,rcx
        // 0x662da19  je short 0x662D9F7
        if (rcx == 0) goto loc_662d9f7;
        // 0x662da1b  mov rdx,[rsi+0xF8]
        rdx = *reinterpret_cast<uintptr_t*>(rsi + 0xF8);
        // 0x662da22  sub rdx,rcx
        rdx -= rcx;
        // 0x662da25  cmp rdx,0x1000
        // 0x662da2c  jb short 0x662D9E5
        if (rdx < 0x1000) goto loc_662d9e5;
        // 0x662da2e  mov rax,[rcx-8]
        rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
        // 0x662da32  add rcx,0xFFFFFFFFFFFFFFF8
        rcx += 0xFFFFFFFFFFFFFFF8;
        // 0x662da36  sub rcx,rax
        rcx -= rax;
        // 0x662da39  cmp rcx,0x20
        // 0x662da3d  jb short 0x662D9DE
        if (rcx < 0x20) goto loc_662d9de;
    }

loc_662da3f:
    // 0x662da3f  mov qword ptr [rsp+0x20],0
    // 0x662da48  xor ecx,ecx
    // 0x662da4a  xor edx,edx
    // 0x662da4c  xor r8d,r8d
    // 0x662da4f  xor r9d,r9d
    // 0x662da52  call qword ptr [0xF9A8C78]
    {
        using fn_t = void(*)(void*, void*, void*, void*, void*);
        reinterpret_cast<fn_t>(*reinterpret_cast<uintptr_t*>(0xF9A8C78))(
            nullptr, nullptr, nullptr, nullptr, reinterpret_cast<void*>(0));
    }

loc_662da58:
    // 0x662da58  mov rcx,[rbp+0x19D0]
    // 0x662da5f  mov rax,[rcx+0x8A0]
    // 0x662da66  mov [rcx+0x8A8],rax
    this_ptr = frame(kFrame_66232b0_this);
    *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A8) = *reinterpret_cast<uintptr_t*>(this_ptr + 0x8A0);

loc_662da6d:
    // 0x662da6d  mov rax,[rbp+0x1998]
    // 0x662da74  cmp qword ptr [rax+0x70],0
    // 0x662da79  je 0x662DD16
    rax = frame(kFrame_66232b0_arg2);
    if (*reinterpret_cast<uintptr_t*>(rax + 0x70) == 0) goto loc_662dd16;

    // 0x662da7f  mov rcx,[rbp+0x1908]
    // 0x662da86  call 0xC25F960
    sub_c25f960(reinterpret_cast<void*>(frame(kFrame_66232b0_slot1850)));
    // 0x662da8b  nop
    // 0x662da8c  mov rax,[rbp+0x1970]
    // 0x662da93  mov rax,[rax]
    // 0x662da96  mov rcx,[rax+0x18]
    // 0x662da9a  call 0xC288880
    rax = *reinterpret_cast<uintptr_t*>(frame(kFrame_66232b0_slot1970));
    sub_c288880(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rax + 0x18)));
    // 0x662da9f  nop
    // 0x662daa0  mov rax,[rbp+0x1970]
    // 0x662daa7  mov rax,[rax]
    // 0x662daaa  mov rcx,[rax+0x18]
    // 0x662daae  call 0xC288990
    rax = *reinterpret_cast<uintptr_t*>(frame(kFrame_66232b0_slot1970));
    sub_c288990(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rax + 0x18)));
    // 0x662dab3  nop
    // 0x662dab4  mov rax,[rbp+0x1970]
    // 0x662dabb  mov rax,[rax]
    // 0x662dabe  mov rsi,[rax+0x18]
    rax = *reinterpret_cast<uintptr_t*>(frame(kFrame_66232b0_slot1970));
    rsi = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    // 0x662dac2  lea rcx,[rsi+0x4C8]
    // 0x662dac9  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x4C8));
    // 0x662dace  nop
    // 0x662dacf  lea rcx,[rsi+0x710]
    // 0x662dad6  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x710));
    // 0x662dadb  nop
    // 0x662dadc  lea rcx,[rsi+0x958]
    // 0x662dae3  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x958));
    // 0x662dae8  nop
    // 0x662dae9  lea rcx,[rsi+0xE60]
    // 0x662daf0  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0xE60));
    // 0x662daf5  nop
    // 0x662daf6  lea rcx,[rsi+0xBE8]
    // 0x662dafd  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0xBE8));
    // 0x662db02  nop
    // 0x662db03  lea rcx,[rsi+0x10C0]
    // 0x662db0a  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x10C0));
    // 0x662db0f  nop
    // 0x662db10  add rsi,0x1308
    // 0x662db17  mov rcx,rsi
    // 0x662db1a  call 0xC28D3E0
    sub_c28d3e0(reinterpret_cast<void*>(rsi + 0x1308));
    // 0x662db1f  nop

    // 0x662db20  mov rax,[rbp+0x1850]
    // 0x662db27  test rax,rax
    // 0x662db2a  je 0x662DCD3
    rax = frame(kFrame_66232b0_slot1850);
    if (rax == 0) goto loc_662dcd3;
    // 0x662db30  mov rcx,[rax+0x18]
    // 0x662db34  test rcx,rcx
    // 0x662db37  je 0x662DCD3
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    if (rcx == 0) goto loc_662dcd3;
    // 0x662db3d  lea rdx,[rbp+0x170]
    // 0x662db44  xor r8d,r8d
    // 0x662db47  call 0xC295B80
    sub_c295b80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rbp + 0x170), 0);
    // 0x662db4c  nop
    // 0x662db4d  cmp byte ptr [rbp+0x1A8],0
    // 0x662db54  jne 0x662E631
    if (frame_byte(kFrame_66232b0_slot1A8) != 0) {
        // This jumps to chunk 10 (epilogue) - we'll handle via return
        goto loc_662e631;
    }
    // 0x662db5a  lea rsi,[rbp+0x1880]
    // 0x662db61  lea rdx,[rbp+0x170]
    // 0x662db68  mov rcx,rsi
    // 0x662db6b  call 0x5A4C4F0
    rsi = rbp + 0x1880;
    sub_5a4c4f0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rbp + 0x170), reinterpret_cast<void*>(rbp + 0x1850));
    // 0x662db70  mov rax,[rbp+0x1A0]
    // 0x662db77  mov [rbp+0x18B0],rax
    frame(kFrame_66232b0_slot18B8) = frame(kFrame_66232b0_slot1A0);
    // 0x662db7e  lea rdi,[rbp+0x1800]
    // 0x662db85  mov rcx,rsi
    // 0x662db88  mov rdx,rdi
    // 0x662db8b  mov r8,[rbp+0x1908]
    // 0x662db92  call 0xC2962F0
    rdi = rbp + 0x1800;
    sub_c2962f0(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(frame(kFrame_66232b0_slot1850)));
    // 0x662db97  nop
    // 0x662db98  mov rax,[rbp+0x1998]
    // 0x662db9f  mov r15,[rax+0x70]
    rax = frame(kFrame_66232b0_arg2);
    r15 = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    // 0x662dba3  mov rcx,[0x1233E1B0]
    // 0x662dbaa  mov rax,[rcx]
    // 0x662dbad  mov rax,[rax+0x10]
    // 0x662dbb1  mov dl,0x53
    // 0x662dbb3  call qword ptr [0xF99FFA0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x10);
    dl = 0x53;
    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(dl), nullptr);
    // 0x662dbb9  nop
    // 0x662dbba  mov esi,eax
    esi = static_cast<uint32_t>(rax);
    // 0x662dbbc  cmp rdi,r15
    // 0x662dbbf  je short 0x662DC38
    if (rdi == r15) goto loc_662dc38;
    // 0x662dbc1  mov rax,[rbp+0x1808]
    // 0x662dbc8  mov qword ptr [rbp+0x1808],0
    rax = frame(kFrame_66232b0_slot1808);
    frame(kFrame_66232b0_slot1808) = 0;
    // 0x662dbd3  mov rcx,[r15+8]
    // 0x662dbd7  mov [r15+8],rax
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 8);
    *reinterpret_cast<uintptr_t*>(r15 + 8) = rax;
    // 0x662dbdb  test rcx,rcx
    // 0x662dbde  je short 0x662DBEA
    if (rcx == 0) goto loc_662dbea;
    // 0x662dbe0  mov rax,[r15]
    // 0x662dbe3  call qword ptr [0xF99FFA0]
    rax = *reinterpret_cast<uintptr_t*>(r15);
    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662dbe9  nop

loc_662dbea:
    // 0x662dbea  mov rax,[rbp+0x1800]
    // 0x662dbf1  mov [r15],rax
    rax = frame(kFrame_66232b0_slot1800);
    *reinterpret_cast<uintptr_t*>(r15) = rax;
    // 0x662dbf4  mov rax,[rbp+0x1810]
    // 0x662dbfb  mov [r15+0x10],rax
    rax = frame(kFrame_66232b0_slot1810);
    *reinterpret_cast<uintptr_t*>(r15 + 0x10) = rax;
    // 0x662dbff  mov qword ptr [rbp+0x1810],0
    frame(kFrame_66232b0_slot1810) = 0;
    // 0x662dc0a  mov eax,[rbp+0x1828]
    // 0x662dc10  mov [r15+0x28],eax
    eax = *reinterpret_cast<uint32_t*>(rbp + 0x1828);
    *reinterpret_cast<uint32_t*>(r15 + 0x28) = eax;
    // 0x662dc14  movupd xmm0,[rbp+0x1818]
    // 0x662dc1c  movupd [r15+0x18],xmm0
    xmm0 = *reinterpret_cast<__m128d*>(rbp + 0x1818);
    *reinterpret_cast<__m128d*>(r15 + 0x18) = xmm0;
    // 0x662dc22  xorpd xmm0,xmm0
    // 0x662dc26  movupd [rbp+0x1818],xmm0
    xmm0 = _mm_setzero_pd();
    *reinterpret_cast<__m128d*>(rbp + 0x1818) = xmm0;
    // 0x662dc2e  mov dword ptr [rbp+0x1828],1
    *reinterpret_cast<uint32_t*>(rbp + 0x1828) = 1;

loc_662dc38:
    // 0x662dc38  mov rcx,[0x1233E1B0]
    // 0x662dc3f  mov rax,[rcx]
    // 0x662dc42  mov rax,[rax+0x10]
    // 0x662dc46  mov edx,esi
    // 0x662dc48  call qword ptr [0xF99FFA0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x10);
    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(esi), nullptr);
    // 0x662dc4e  nop
    // 0x662dc4f  mov rcx,[rbp+0x1808]
    // 0x662dc56  test rcx,rcx
    // 0x662dc59  je short 0x662DC69
    rcx = frame(kFrame_66232b0_slot1808);
    if (rcx == 0) goto loc_662dc69;
    // 0x662dc5b  mov rax,[rbp+0x1800]
    // 0x662dc62  call qword ptr [0xF99FFA0]
    rax = frame(kFrame_66232b0_slot1800);
    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662dc68  nop

loc_662dc69:
    // 0x662dc69  mov rcx,[rbp+0x1888]
    // 0x662dc70  test rcx,rcx
    // 0x662dc73  je short 0x662DC83
    rcx = frame(kFrame_66232b0_slot1888);
    if (rcx == 0) goto loc_662dc83;
    // 0x662dc75  mov rax,[rbp+0x1880]
    // 0x662dc7c  call qword ptr [0xF99FFA0]
    rax = frame(kFrame_66232b0_slot1880);
    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
    // 0x662dc82  nop

loc_662dc83:
    // 0x662dc83  cmp byte ptr [rbp+0x1A8],0
    // 0x662dc8a  jne short 0x662DCA6
    // 0x662dc8c  mov rcx,[rbp+0x178]
    // 0x662dc93  test rcx,rcx
    // 0x662dc96  je short 0x662DCA6
    // 0x662dc98  mov rax,[rbp+0x170]
    // 0x662dc9f  call qword ptr [0xF99FFA0]
    if (frame_byte(kFrame_66232b0_slot1A8) == 0) {
        rcx = frame(kFrame_66232b0_slot178);
        if (rcx != 0) {
            rax = frame(kFrame_66232b0_slot170);
            reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rax), nullptr, nullptr);
        }
    }

loc_662dca6:
    // 0x662dca6  mov rcx,[rbp+0x19D0]
    // 0x662dcad  mov rax,[rcx]
    // 0x662dcb0  mov rax,[rax+0x308]
    // 0x662dcb7  call qword ptr [0xF99FFA0]
    this_ptr = frame(kFrame_66232b0_this);
    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(this_ptr) + 0x308);
    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
        reinterpret_cast<void*>(this_ptr), reinterpret_cast<void*>(rax), nullptr, nullptr);
    al = 0;
    // 0x662dcbd  nop
    // 0x662dcbe  test al,al
    // 0x662dcc0  je short 0x662DCD3
    al = static_cast<uint8_t>(rax);
    if (al == 0) goto loc_662dcd3;
    // 0x662dcc2  mov rax,[rbp+0x1998]
    // 0x662dcc9  mov rcx,[rax+0x70]
    // 0x662dccd  call 0x5A4D0D0
    rax = frame(kFrame_66232b0_arg2);
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x70);
    sub_5a4d0d0(reinterpret_cast<void*>(rcx));
    // 0x662dcd2  nop

loc_662dcd3:
    // 0x662dcd3  xorpd xmm0,xmm0
    // 0x662dcd7  mov rsi,[rbp+0x1858]
    // 0x662dcde  movapd [rbp+0x1850],xmm0
    xmm0 = _mm_setzero_pd();
    rsi = frame(kFrame_66232b0_slot1858);
    *reinterpret_cast<__m128d*>(rbp + 0x1850) = xmm0;
    // 0x662dce6  test rsi,rsi
    // 0x662dce9  je short 0x662DD16
    if (rsi == 0) goto loc_662dd16;
    // 0x662dceb  lock dec dword ptr [rsi+8]
    // 0x662dcef  jne short 0x662DD16
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0x662dcf1  mov rax,[rsi]
        // 0x662dcf4  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
        // 0x662dcf7  mov rcx,rsi
        // 0x662dcfa  call qword ptr [0xF99FFA0]
        reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
            reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        // 0x662dd00  lock dec dword ptr [rsi+0xC]
        // 0x662dd04  jne short 0x662DD16
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0x662dd06  mov rax,[rsi]
            // 0x662dd09  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
            // 0x662dd0d  mov rcx,rsi
            // 0x662dd10  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        }
    }

loc_662dd16:
    // 0x662dd16  mov rax,[rbp+0x19D0]
    // 0x662dd1d  mov qword ptr [rax+0xF0],0
    this_ptr = frame(kFrame_66232b0_this);
    *reinterpret_cast<uintptr_t*>(this_ptr + 0xF0) = 0;
    // 0x662dd28  xorpd xmm0,xmm0
    // 0x662dd2c  mov rsi,[rax+0x388]
    // 0x662dd33  movupd [rax+0x380],xmm0
    xmm0 = _mm_setzero_pd();
    rsi = *reinterpret_cast<uintptr_t*>(this_ptr + 0x388);
    *reinterpret_cast<__m128d*>(this_ptr + 0x380) = xmm0;
    // 0x662dd3b  test rsi,rsi
    // 0x662dd3e  je short 0x662DD6B
    if (rsi == 0) goto loc_662dd6b;
    // 0x662dd40  lock dec dword ptr [rsi+8]
    // 0x662dd44  jne short 0x662DD6B
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0x662dd46  mov rax,[rsi]
        // 0x662dd49  mov rax,[rax]
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
        // 0x662dd4c  mov rcx,rsi
        // 0x662dd4f  call qword ptr [0xF99FFA0]
        reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
            reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        // 0x662dd55  lock dec dword ptr [rsi+0xC]
        // 0x662dd59  jne short 0x662DD6B
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0x662dd5b  mov rax,[rsi]
            // 0x662dd5e  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
            // 0x662dd62  mov rcx,rsi
            // 0x662dd65  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
        }
    }

loc_662dd6b:
    // 0x662dd6b  lea rsi,[0x128D7488]
    // 0x662dd72  mov rcx,rsi
    // 0x662dd75  call 0xE943178
    rsi = 0x128D7488;
    sub_e943178(reinterpret_cast<void*>(rsi));
    // 0x662dd7a  lock inc qword ptr [0x128D74E8]
    _InterlockedIncrement64(reinterpret_cast<volatile long long*>(0x128D74E8));
    // 0x662dd82  mov rcx,rsi
    // 0x662dd85  call 0xE94319C
    sub_e94319c(reinterpret_cast<void*>(rsi));
    // 0x662dd8a  mov rax,[0x128D74F0]
    // 0x662dd91  test rax,rax
    // 0x662dd94  je 0x662E072
    rax = *reinterpret_cast<uintptr_t*>(0x128D74F0);
    if (rax == 0) goto loc_662e072;
    // 0x662dd9a  cmp byte ptr [rax],1
    // 0x662dd9d  jne 0x662E072
    if (*reinterpret_cast<uint8_t*>(rax) != 1) goto loc_662e072;
    // 0x662dda3  mov rax,[0x128D74F8]
    // 0x662ddaa  test rax,rax
    // 0x662ddad  je short 0x662DDD4
    rax = *reinterpret_cast<uintptr_t*>(0x128D74F8);
    if (rax == 0) goto loc_662ddd4;
    // 0x662ddaf  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0x662ddb3  mov rax,[0x128D74F0]
    // 0x662ddba  mov rsi,[0x128D74F8]
    // 0x662ddc1  test rax,rax
    // 0x662ddc4  je 0x662E042
    rax = *reinterpret_cast<uintptr_t*>(0x128D74F0);
    rsi = *reinterpret_cast<uintptr_t*>(0x128D74F8);
    if (rax == 0) goto loc_662e042;
    // 0x662ddca  cmp byte ptr [rax],1
    // 0x662ddcd  je short 0x662DDD6
    // 0x662ddcf  jmp 0x662E042
    if (*reinterpret_cast<uint8_t*>(rax) == 1) goto loc_662ddd6;
    goto loc_662e042;

loc_662ddd4:
    // 0x662ddd4  xor esi,esi
    esi = 0;

loc_662ddd6:
    // 0x662ddd6  mov r15,[0x128D7500]
    // 0x662dddd  call 0xEEC5920
    r15 = *reinterpret_cast<uintptr_t*>(0x128D7500);
    sub_eec5920(reinterpret_cast<void*>(r15));
    // 0x662dde2  mov rdi,rax
    // 0x662dde5  call 0xEEC5930
    rdi = rax;
    sub_eec5930(reinterpret_cast<void*>(r15));
    // 0x662ddea  cmp rdi,0x16E3600
    // 0x662ddf1  je short 0x662DE05
    // 0x662ddf3  cmp rdi,0x989680
    // 0x662ddfa  jne short 0x662DE63
    if (rdi == 0x16E3600) goto loc_662de05;
    if (rdi == 0x989680) goto loc_662dff0;
    goto loc_662de63;

loc_662de05:
    // 0x662de05  mov r9,0xB2F4FC0794908CF3
    // 0x662de0f  mov rcx,rax
    // 0x662de12  imul r9
    // 0x662de15  mov r8,rdx
    // 0x662de18  add r8,rcx
    // 0x662de1b  mov rax,r8
    // 0x662de1e  shr rax,0x3F
    // 0x662de22  sar r8,0x18
    // 0x662de26  add r8,rax
    // 0x662de29  imul rax,r8,0x16E3600
    // 0x662de30  sub rcx,rax
    // 0x662de33  imul rcx,0x3B9ACA00
    // 0x662de3a  mov rax,rcx
    // 0x662de3d  imul r9
    // 0x662de40  mov rax,rdx
    // 0x662de43  imul rdx,r8,0x3B9ACA00
    // 0x662de4a  add rax,rcx
    // 0x662de4d  mov rcx,rax
    // 0x662de50  shr rcx,0x3F
    // 0x662de54  sar rax,0x18
    // 0x662de58  add rax,rcx
    // 0x662de5b  add rax,rdx
    // 0x662de5e  jmp 0x662DFF0
    {
        uint64_t r9 = 0xB2F4FC0794908CF3ull;
        uint64_t rcx_val = rax;
        int64_t prod = static_cast<int64_t>(rcx_val) * static_cast<int64_t>(r9);
        uint64_t r8 = static_cast<uint64_t>(prod >> 64);
        r8 += rcx_val;
        uint64_t rax_val = r8;
        rax_val >>= 0x3F;
        r8 = static_cast<int64_t>(r8) >> 0x18;
        r8 += rax_val;
        rax_val = r8 * 0x16E3600;
        rcx_val -= rax_val;
        rcx_val *= 0x3B9ACA00;
        rax_val = rcx_val;
        prod = static_cast<int64_t>(rax_val) * static_cast<int64_t>(r9);
        rax_val = static_cast<uint64_t>(prod >> 64);
        rdx = r8 * 0x3B9ACA00;
        rax_val += rcx_val;
        rcx_val = rax_val;
        rcx_val >>= 0x3F;
        rax_val = static_cast<int64_t>(rax_val) >> 0x18;
        rax_val += rcx_val;
        rax_val += rdx;
        rax = rax_val;
    }
    goto loc_662dff0;

loc_662de63:
    // 0x662de63  mov rcx,rax
    // 0x662de66  or rcx,rdi
    // 0x662de69  shr rcx,0x20
    // 0x662de6d  je 0x662DFC4
    // 0x662de73  cqo
    // 0x662de75  idiv rdi
    // 0x662de78  jmp 0x662DFC8
    rcx = rax | rdi;
    rcx >>= 0x20;
    if (rcx == 0) goto loc_662dfc4;
    // cqo / idiv rdi
    {
        int64_t dividend = (static_cast<int64_t>(static_cast<int64_t>(rax)) << 64) | static_cast<uint64_t>(rdx);
        int64_t quotient = static_cast<int64_t>(dividend / static_cast<int64_t>(rdi));
        rax = static_cast<uint64_t>(quotient);
        rdx = static_cast<uint64_t>(dividend % static_cast<int64_t>(rdi));
    }
    goto loc_662dfc8;

loc_662de7d:
    // 0x662de7d  mov [rbp+0x1800],r15
    // 0x662de84  mov [rbp+0x1808],r15
    // 0x662de8b  mov [rbp+0x1810],r14
    frame(kFrame_66232b0_slot1800) = r15;
    frame(kFrame_66232b0_slot1808) = r15;
    frame(kFrame_66232b0_slot1810) = r14;
    // 0x662de92  cmp r13,rdi
    // 0x662de95  je 0x662D0BF
    if (r13 == rdi) goto loc_662d0bf;
    // 0x662de9b  lea rbx,[r15+0x2B0]
    // 0x662dea2  xorpd xmm6,xmm6
    // 0x662dea6  jmp short 0x662DEEA
    rbx = r15 + 0x2B0;
    xmm6 = _mm_setzero_pd();
    goto loc_662deea;

loc_662dea8:
    // 0x662dea8  mov rax,[r13+0x290]
    // 0x662deaf  mov [rbx-0x20],rax
    // 0x662deb3  mov rax,[r13+0x298]
    // 0x662deba  mov [rbx-0x18],rax
    // 0x662debe  movupd xmm0,[r13+0x2A0]
    // 0x662dec7  movupd [rbx-0x10],xmm0
    // 0x662decc  mov [rbp+0x1808],rbx
    // 0x662ded3  add r13,0x2B0
    // 0x662deda  add rbx,0x2B0
    // 0x662dee1  cmp r13,rdi
    // 0x662dee4  je 0x662D0BF
    *reinterpret_cast<uintptr_t*>(rbx - 0x20) = *reinterpret_cast<uintptr_t*>(r13 + 0x290);
    *reinterpret_cast<uintptr_t*>(rbx - 0x18) = *reinterpret_cast<uintptr_t*>(r13 + 0x298);
    *reinterpret_cast<__m128d*>(rbx - 0x10) = *reinterpret_cast<__m128d*>(r13 + 0x2A0);
    frame(kFrame_66232b0_slot1808) = rbx;
    r13 += 0x2B0;
    rbx += 0x2B0;
    if (r13 == rdi) goto loc_662d0bf;

loc_662deea:
    // 0x662deea  lea rcx,[rbx-0x2B0]
    // 0x662def1  mov rdx,r13
    // 0x662def4  call 0x67C73D0
    sub_67c73d0(reinterpret_cast<void*>(rbx - 0x2B0), reinterpret_cast<void*>(r13));
    // 0x662def9  nop
    // 0x662defa  movupd [rbx-0x60],xmm6
    // 0x662deff  mov rax,[r13+0x258]
    // 0x662df06  test rax,rax
    // 0x662df09  je short 0x662DF0F
    // 0x662df0b  lock inc dword ptr [rax+8]
    *reinterpret_cast<__m128d*>(rbx - 0x60) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x258);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df0f:
    // 0x662df0f  mov rax,[r13+0x250]
    // 0x662df16  mov [rbx-0x60],rax
    // 0x662df21  mov rax,[r13+0x258]
    // 0x662df2c  mov [rbx-0x58],rax
    // 0x662df25  movupd [rbx-0x50],xmm6
    // 0x662df2a  mov rax,[r13+0x268]
    // 0x662df31  test rax,rax
    // 0x662df34  je short 0x662DF3A
    // 0x662df36  lock inc dword ptr [rax+8]
    *reinterpret_cast<uintptr_t*>(rbx - 0x60) = *reinterpret_cast<uintptr_t*>(r13 + 0x250);
    *reinterpret_cast<uintptr_t*>(rbx - 0x58) = *reinterpret_cast<uintptr_t*>(r13 + 0x258);
    *reinterpret_cast<__m128d*>(rbx - 0x50) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x268);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df3a:
    // 0x662df3a  mov rax,[r13+0x260]
    // 0x662df41  mov [rbx-0x50],rax
    // 0x662df45  mov rax,[r13+0x268]
    // 0x662df4c  mov [rbx-0x48],rax
    // 0x662df50  movupd [rbx-0x40],xmm6
    // 0x662df55  mov rax,[r13+0x278]
    // 0x662df5c  test rax,rax
    // 0x662df5f  je short 0x662DF65
    // 0x662df61  lock inc dword ptr [rax+8]
    *reinterpret_cast<uintptr_t*>(rbx - 0x50) = *reinterpret_cast<uintptr_t*>(r13 + 0x260);
    *reinterpret_cast<uintptr_t*>(rbx - 0x48) = *reinterpret_cast<uintptr_t*>(r13 + 0x268);
    *reinterpret_cast<__m128d*>(rbx - 0x40) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x278);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df65:
    // 0x662df65  mov rax,[r13+0x270]
    // 0x662df6c  mov [rbx-0x40],rax
    // 0x662df70  mov rax,[r13+0x278]
    // 0x662df77  mov [rbx-0x38],rax
    // 0x662df7b  movupd [rbx-0x30],xmm6
    // 0x662df80  mov rax,[r13+0x288]
    // 0x662df87  test rax,rax
    // 0x662df8a  je short 0x662DF90
    // 0x662df8c  lock inc dword ptr [rax+8]
    *reinterpret_cast<uintptr_t*>(rbx - 0x40) = *reinterpret_cast<uintptr_t*>(r13 + 0x270);
    *reinterpret_cast<uintptr_t*>(rbx - 0x38) = *reinterpret_cast<uintptr_t*>(r13 + 0x278);
    *reinterpret_cast<__m128d*>(rbx - 0x30) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x288);
    if (rax != 0) _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));

loc_662df90:
    // 0x662df90  mov rax,[r13+0x280]
    // 0x662df97  mov [rbx-0x30],rax
    // 0x662df9b  mov rax,[r13+0x288]
    // 0x662dfa2  mov [rbx-0x28],rax
    // 0x662dfa6  movupd [rbx-0x20],xmm6
    // 0x662dfab  mov rax,[r13+0x298]
    // 0x662dfb2  test rax,rax
    // 0x662dfb5  je 0x662DEA8
    // 0x662dfbb  lock inc dword ptr [rax+8]
    // 0x662dfbf  jmp 0x662DEA8
    *reinterpret_cast<uintptr_t*>(rbx - 0x30) = *reinterpret_cast<uintptr_t*>(r13 + 0x280);
    *reinterpret_cast<uintptr_t*>(rbx - 0x28) = *reinterpret_cast<uintptr_t*>(r13 + 0x288);
    *reinterpret_cast<__m128d*>(rbx - 0x20) = xmm6;
    rax = *reinterpret_cast<uintptr_t*>(r13 + 0x298);
    if (rax == 0) goto loc_662dea8;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    goto loc_662dea8;

loc_662dfc4:
    // 0x662dfc4  xor edx,edx
    // 0x662dfc6  div edi
    rdx = 0;
    rax = rax / rdi;
    rdx = rax % rdi;

loc_662dfc8:
    // 0x662dfc8  imul rcx,rax,0x3B9ACA00
    // 0x662dfcf  imul rax,rdx,0x3B9ACA00
    // 0x662dfd6  mov rdx,rax
    // 0x662dfd9  or rdx,rdi
    // 0x662dfdc  shr rdx,0x20
    // 0x662dfe0  je short 0x662DFE9
    // 0x662dfe2  cqo
    // 0x662dfe4  idiv rdi
    // 0x662dfe7  jmp short 0x662DFED
    rcx = rax * 0x3B9ACA00;
    rax = rdx * 0x3B9ACA00;
    rdx = rax;
    rdx |= rdi;
    rdx >>= 0x20;
    if (rdx == 0) goto loc_662dfe9;
    {
        int64_t dividend = (static_cast<int64_t>(static_cast<int64_t>(rax)) << 64) | static_cast<uint64_t>(rdx);
        int64_t quotient = static_cast<int64_t>(dividend / static_cast<int64_t>(rdi));
        rax = static_cast<uint64_t>(quotient);
        rdx = static_cast<uint64_t>(dividend % static_cast<int64_t>(rdi));
    }
    goto loc_662dfed;

loc_662dfe9:
    // 0x662dfe9  xor edx,edx
    // 0x662dfeb  div edi
    rdx = 0;
    rax = rax / rdi;
    rdx = rax % rdi;

loc_662dfed:
    // 0x662dfed  add rax,rcx
    rax += rcx;

loc_662dff0:
    // 0x662dff0  mov rcx,rax
    // 0x662dff3  sub rcx,[r15+0x28]
    // 0x662dff7  xorps xmm0,xmm0
    // 0x662dffa  cvtsi2sd xmm0,rcx
    // 0x662dfff  mov rcx,[r15+0x118]
    // 0x662e006  lea rdx,[rcx+1]
    // 0x662e00a  mov [r15+0x118],rdx
    // 0x662e011  and ecx,7
    // 0x662e014  movsd xmm1,[r15+0x110]
    // 0x662e01d  subsd xmm1,[r15+rcx*8+0xD0]
    // 0x662e027  movsd [r15+rcx*8+0xD0],xmm0
    // 0x662e031  addsd xmm1,xmm0
    // 0x662e035  movsd [r15+0x110],xmm1
    // 0x662e03e  mov [r15+0x18],rax
    rcx = rax - *reinterpret_cast<uintptr_t*>(r15 + 0x28);
    xmm0_ps = _mm_setzero_ps();
    xmm0_sd = static_cast<double>(static_cast<int64_t>(rcx));
    rcx = *reinterpret_cast<uintptr_t*>(r15 + 0x118);
    rdx = rcx + 1;
    *reinterpret_cast<uintptr_t*>(r15 + 0x118) = rdx;
    ecx = static_cast<uint32_t>(rcx) & 7;
    xmm1d = *reinterpret_cast<double*>(r15 + 0x110);
    xmm1d -= *reinterpret_cast<double*>(r15 + ecx * 8 + 0xD0);
    *reinterpret_cast<double*>(r15 + ecx * 8 + 0xD0) = xmm0_sd;
    xmm1d += xmm0_sd;
    *reinterpret_cast<double*>(r15 + 0x110) = xmm1d;
    *reinterpret_cast<uintptr_t*>(r15 + 0x18) = rax;

loc_662e042:
    // 0x662e042  test rsi,rsi
    // 0x662e045  je short 0x662E072
    // 0x662e047  lock dec dword ptr [rsi+8]
    // 0x662e04b  jne short 0x662E072
    // 0x662e04d  mov rax,[rsi]
    // 0x662e050  mov rax,[rax]
    // 0x662e053  mov rcx,rsi
    // 0x662e056  call qword ptr [0xF99FFA0]
    // 0x662e05c  lock dec dword ptr [rsi+0xC]
    // 0x662e060  jne short 0x662E072
    // 0x662e062  mov rax,[rsi]
    // 0x662e065  mov rax,[rax+8]
    // 0x662e069  mov rcx,rsi
    // 0x662e06c  call qword ptr [0xF99FFA0]
    if (rsi != 0) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

loc_662e072:
    // 0x662e072  lea rcx,[0x128D7488]
    // 0x662e079  call 0x3B2020
    sub_3b2020(reinterpret_cast<void*>(0x128D7488));
    // 0x662e07e  mov rcx,[rbp+0x17D8]
    // 0x662e085  test rcx,rcx
    // 0x662e088  je short 0x662E09D
    rcx = frame(kFrame_66232b0_slot17D8);
    if (rcx != 0) {
        // 0x662e08a  cmp rcx,r14
        // 0x662e08d  setne dl
        // 0x662e090  mov rax,[rcx]
        // 0x662e093  mov rax,[rax+0x20]
        // 0x662e097  call qword ptr [0xF99FFA0]
        dl = (rcx != r14) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x20);
        reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(dl), nullptr, nullptr);
    }

loc_662e09d:
    // 0x662e09d  mov rcx,[rbp+0x15E8]
    // 0x662e0a4  test rcx,rcx
    // 0x662e0a7  je short 0x662E0BC
    rcx = frame(kFrame_66232b0_slot15E8);
    if (rcx != 0) {
        // 0x662e0a9  cmp rcx,rbx
        // 0x662e0ac  setne dl
        // 0x662e0af  mov rax,[rcx]
        // 0x662e0b2  mov rax,[rax+0x20]
        // 0x662e0b6  call qword ptr [0xF99FFA0]
        dl = (rcx != rbx) ? 1 : 0;
        rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rcx) + 0x20);
        reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(dl), nullptr, nullptr);
    }

loc_662e0bc:
    // 0x662e0bc  lea rcx,[rbp+0x11D0]
    // 0x662e0c3  call 0x566D350
    sub_566d350(reinterpret_cast<void*>(rbp + 0x11D0));
    // 0x662e0c8  cmp byte ptr [rbp+0x1518],1
    // 0x662e0cf  jne short 0x662E0DD
    if (frame_byte(kFrame_66232b0_slot1518) == 1) {
        // 0x662e0d1  lea rcx,[rbp+0x1500]
        // 0x662e0d8  call 0x9E61C0
        sub_9e61c0(reinterpret_cast<void*>(rbp + 0x1500));
    }

loc_662e0dd:
    // 0x662e0dd  mov rsi,[rbp+0x1938]
    // 0x662e0e4  test rsi,rsi
    // 0x662e0e7  je short 0x662E114
    rsi = frame(kFrame_66232b0_slot1938);
    if (rsi != 0) {
        // 0x662e0e9  lock dec dword ptr [rsi+8]
        // 0x662e0ed  jne short 0x662E114
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0x662e0ef  mov rax,[rsi]
            // 0x662e0f2  mov rax,[rax]
            rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
            // 0x662e0f5  mov rcx,rsi
            // 0x662e0f8  call qword ptr [0xF99FFA0]
            reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            // 0x662e0fe  lock dec dword ptr [rsi+0xC]
            // 0x662e102  jne short 0x662E114
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0x662e104  mov rax,[rsi]
                // 0x662e107  mov rax,[rax+8]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                // 0x662e10b  mov rcx,rsi
                // 0x662e10e  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
            }
        }
    }

loc_662e114:
    // 0x662e114  cmp byte ptr [rbp+0x1878],1
    // 0x662e11b  jne short 0x662E154
    if (frame_byte(kFrame_66232b0_slot1878) == 1) {
        // 0x662e11d  mov rsi,[rbp+0x1858]
        // 0x662e124  test rsi,rsi
        // 0x662e127  je short 0x662E154
        rsi = frame(kFrame_66232b0_slot1858);
        if (rsi != 0) {
            // 0x662e129  lock dec dword ptr [rsi+8]
            // 0x662e12d  jne short 0x662E154
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0x662e12f  mov rax,[rsi]
                // 0x662e132  mov rax,[rax]
                rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi));
                // 0x662e135  mov rcx,rsi
                // 0x662e138  call qword ptr [0xF99FFA0]
                reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                    reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                // 0x662e13e  lock dec dword ptr [rsi+0xC]
                // 0x662e142  jne short 0x662E154
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0x662e144  mov rax,[rsi]
                    // 0x662e147  mov rax,[rax+8]
                    rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(rsi) + 8);
                    // 0x662e14b  mov rcx,rsi
                    // 0x662e14e  call qword ptr [0xF99FFA0]
                    reinterpret_cast<cfg_guard_fn>(*reinterpret_cast<uintptr_t*>(0xF99FFA0))(
                        reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax), nullptr, nullptr);
                }
            }
        }
    }

loc_662e154:
    // 0x662e154  mov rsi,[rbp+0x1910]
    // 0x662e15b  test rsi,rsi
    // 0x662e15e  je short 0x662E1C3
    rsi = frame(kFrame_66232b0_slot1910);
    if (rsi != 0) {
        // 0x662e160  mov rdi,[rbp+0x1918]
        // 0x662e167  cmp rsi,rdi
        // 0x662e16a  je short 0x662E18C
        rdi = frame(kFrame_66232b0_slot1918);
        if (rsi != rdi) {
            // 0x662e16c  nop [rax]
            // 0x662e170  lea rcx,[rsi+0x20]
            // 0x662e174  call 0x56B7A80
            // 0x662e179  add rsi,0x638
            // 0x662e180  cmp rsi,rdi
            // 0x662e183  jne short 0x662E170
            do {
                sub_56b7a80(reinterpret_cast<void*>(rsi + 0x20));
                rsi += 0x638;
            } while (rsi != rdi);
        }
        // 0x662e185  mov rsi,[rbp+0x1910]
        rsi = frame(kFrame_66232b0_slot1910);

    loc_662e18c:
        // 0x662e18c  mov rdx,[rbp+0x1920]
        // 0x662e193  sub rdx,rsi
        // 0x662e196  cmp rdx,0x1000
        // 0x662e19d  jb short 0x662E1BB
        rdx = frame(kFrame_66232b0_slot1920) - rsi;
        if (rdx < 0x1000) goto loc_662e1bb;
        // 0x662e19f  mov rax,[rsi-8]
        // 0x662e1a3  add rsi,0xFFFFFFFFFFFFFFF8
        // 0x662e1a7  sub rsi,rax
        // 0x662e1aa  cmp rsi,0x20
        // 0x662e1ae  jae 0x662DA3F
        rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) goto loc_662da3f;
        // 0x662e1b4  add rdx,0x27
        // 0x662e1b8  mov rsi,rax
        rdx += 0x27;
        rsi = rax;

    loc_662e1bb:
        // 0x662e1bb  mov rcx,rsi
        // 0x662e1be  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rsi));
    }

loc_662e1c3:
    // 0x662e1c3  mov rsi,[rbp+0x1950]
    // 0x662e1ca  test rsi,rsi
    // 0x662e1cd  je short 0x662E232
    rsi = frame(kFrame_66232b0_slot1950);
    if (rsi != 0) {
        // 0x662e1cf  mov rdi,[rbp+0x1958]
        // 0x662e1d6  cmp rsi,rdi
        // 0x662e1d9  je short 0x662E1FB
        rdi = frame(kFrame_66232b0_slot1958);
        if (rsi != rdi) {
            // 0x662e1db  nop [rax+rax]
            // 0x662e1e0  mov rcx,rsi
            // 0x662e1e3  call 0x56B7A80
            // 0x662e1e8  add rsi,0x618
            // 0x662e1ef  cmp rsi,rdi
            // 0x662e1f2  jne short 0x662E1E0
            do {
                sub_56b7a80(reinterpret_cast<void*>(rsi));
                rsi += 0x618;
            } while (rsi != rdi);
            // 0x662e1f4  mov rsi,[rbp+0x1950]
            rsi = frame(kFrame_66232b0_slot1950);
        }

    loc_662e1fb:
        // 0x662e1fb  mov rdx,[rbp+0x1960]
        // 0x662e202  sub rdx,rsi
        // 0x662e205  cmp rdx,0x1000
        // 0x662e20c  jb short 0x662E22A
        rdx = frame(kFrame_66232b0_slot1960) - rsi;
        if (rdx < 0x1000) goto loc_662e22a;
        // 0x662e20e  mov rax,[rsi-8]
        // 0x662e212  add rsi,0xFFFFFFFFFFFFFFF8
        // 0x662e216  sub rsi,rax
        // 0x662e219  cmp rsi,0x20
        // 0x662e21d  jae 0x662DA3F
        rax = *reinterpret_cast<uintptr_t*>(rsi - 8);
        rsi += 0xFFFFFFFFFFFFFFF8;
        rsi -= rax;
        if (rsi >= 0x20) goto loc_662da3f;
        // 0x662e223  add rdx,0x27
        // 0x662e227  mov rsi,rax
        rdx += 0x27;
        rsi = rax;

    loc_662e22a:
        // 0x662e22a  mov rcx,rsi
        // 0x662e22d  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rsi));
    }

loc_662e232:
    // 0x662e232  movaps xmm6,[rbp+0x19E0]
    // 0x662e239  movaps xmm7,[rbp+0x19F0]
    // 0x662e240  movaps xmm8,[rbp+0x1A00]
    // 0x662e248  movaps xmm9,[rbp+0x1A10]
    // This is the end of the chunk - we restore xmm6-9 and fall through to chunk 10
    // The actual restore happens in chunk 10 (epilogue), but we cite the instructions here
    // for completeness. The function returns the next chunk address.
    return kNext_66232b0_c08_end;

loc_662e631:
    // Jump target from 0x662db54 - goes to chunk 10 epilogue area
    return 0x662E631;

loc_662d0bf:
    // Jump target from 0x662de95 and 0x662dee4 - external function
    // This is sub_662d0bf, which is in a different chunk
    return 0x662D0BF;
}

} // namespace framebuilder
} // namespace native