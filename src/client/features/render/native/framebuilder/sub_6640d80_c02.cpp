// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// CHUNK 0x6643ce6..0x6644d1c
#include "client/features/render/native/framebuilder/sub_6640d80.h"

namespace native {
namespace framebuilder {

// Forward declarations for callees in the lift set
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void sub_66ad430(void* rcx);
extern "C" void sub_66ad570(void* rcx);
extern "C" void sub_66ad820(void* rcx);
extern "C" void* sub_9bc830(void* rcx);
extern "C" void* sub_eea6040(void* rcx, void* rdx, void* r8, void* r9);

static inline void sub_6640d80_chunk_c02(ChunkState_6640d80_c02& s) {
    // Live-in state from ChunkState_6640d80_c02:
    // s.rdi = framebuilder context (this)
    // s.rsi = light group descriptor pointer
    // s.rbx, s.r12, s.r13, s.r14, s.r15, s.xmm6
    // Stack frame accessed via rbp (implicit in assembled function)

    // 0x6643ce6..0x6643d21
    // 0x6643ce6  xor ebx,ebx
    // 0x6643ce8  mov rax,[rbp+0xBE0]
    // 0x6643cef  mov [rbx+r13],rax
    // 0x6643cf3  mov rax,[rbp+0xBF8]
    // 0x6643cfa  mov qword ptr [rbp+0xBF8],0
    // 0x6643d05  movups xmm0,[rbp+0xBE8]
    // 0x6643d0c  xorps xmm1,xmm1
    // 0x6643d0f  movups [rbp+0xBE8],xmm1
    // 0x6643d16  movups [rbx+r13+8],xmm0
    // 0x6643d1c  mov [rbx+r13+0x18],rax
    // 0x6643d21  mov r14,[rsi+0x168]
    uintptr_t rbp = 0; // placeholder - actual rbp comes from frame in assembled function
    (void)rbp;
    s.rbx = 0;
    // [rbx+r13] = [rbp+0xBE0]
    // [rbp+0xBF8] = 0
    // [rbx+r13+8] = [rbp+0xBE8] (xmm)
    // [rbx+r13+0x18] = [rbp+0xBF8] (old value)
    s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x168);

    // 0x6643d28..0x6643d32
    // 0x6643d28  mov rax,[rsi+0x170]
    // 0x6643d2f  cmp r12,rax
    // 0x6643d32  je 0x6643DEF
    uintptr_t rax = *reinterpret_cast<uintptr_t*>(s.rsi + 0x170);
    if (s.r12 == rax) {
        goto loc_6643def;
    }

    // 0x6643d38..0x6643d3b
    // 0x6643d38  cmp r14,r12
    // 0x6643d3b  je short 0x6643D94
    if (s.r14 == s.r12) {
        goto loc_6643d94;
    }

    // 0x6643d3d..0x6643d42
    // 0x6643d3d  xor eax,eax
    // 0x6643d3f  xorps xmm0,xmm0
    // 0x6643d42  nop [rax+rax]
    rax = 0;
    __m128 xmm0 = _mm_setzero_ps();

loc_6643d50:
    // 0x6643d50..0x6643d8b
    // 0x6643d50  mov rcx,[r14+rax]
    // 0x6643d54  mov [rbx+rax],rcx
    // 0x6643d58  mov rcx,[r14+rax+0x18]
    // 0x6643d5d  mov qword ptr [r14+rax+0x18],0
    // 0x6643d66  movups xmm1,[r14+rax+8]
    // 0x6643d6c  movups [r14+rax+8],xmm0
    // 0x6643d72  movups [rbx+rax+8],xmm1
    // 0x6643d77  mov [rbx+rax+0x18],rcx
    // 0x6643d7c  lea rcx,[r14+rax]
    // 0x6643d80  add rcx,0x20
    // 0x6643d84  add rax,0x20
    // 0x6643d88  cmp rcx,r12
    // 0x6643d8b  jne short 0x6643D50
    do {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax);
        *reinterpret_cast<uintptr_t*>(s.rbx + rax) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18);
        *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18) = 0;
        __m128 xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 8);
        *reinterpret_cast<__m128*>(s.r14 + rax + 8) = xmm0;
        *reinterpret_cast<__m128*>(s.rbx + rax + 8) = xmm1;
        *reinterpret_cast<uintptr_t*>(s.rbx + rax + 0x18) = rcx;
        rcx = s.r14 + rax + 0x20;
        rax += 0x20;
    } while (rcx != s.r12);

    // 0x6643d8d
    // 0x6643d8d  mov rax,[rsi+0x170]
    rax = *reinterpret_cast<uintptr_t*>(s.rsi + 0x170);

loc_6643d94:
    // 0x6643d94..0x6643d97
    // 0x6643d94  cmp r12,rax
    // 0x6643d97  je 0x6643E3D
    if (s.r12 == rax) {
        goto loc_6643e3d;
    }

    // 0x6643d9d..0x6643daa
    // 0x6643d9d  lea rcx,[rbx+r13]
    // 0x6643da1  add rcx,0x38
    // 0x6643da5  xor edx,edx
    // 0x6643da7  xorps xmm0,xmm0
    // 0x6643daa  nop [rax+rax]
    uintptr_t rcx = s.rbx + s.r13 + 0x38;
    uintptr_t rdx = 0;
    xmm0 = _mm_setzero_ps();

loc_6643db0:
    // 0x6643db0..0x6643deb
    // 0x6643db0  mov r8,[r12+rdx]
    // 0x6643db4  mov [rcx+rdx-0x18],r8
    // 0x6643db9  mov r8,[r12+rdx+0x18]
    // 0x6643dbe  mov qword ptr [r12+rdx+0x18],0
    // 0x6643dc7  movups xmm1,[r12+rdx+8]
    // 0x6643dcd  movups [r12+rdx+8],xmm0
    // 0x6643dd3  movups [rcx+rdx-0x10],xmm1
    // 0x6643dd8  mov [rcx+rdx],r8
    // 0x6643ddc  lea r8,[r12+rdx]
    // 0x6643de0  add r8,0x20
    // 0x6643de4  add rdx,0x20
    // 0x6643de8  cmp r8,rax
    // 0x6643deb  jne short 0x6643DB0
    do {
        uintptr_t r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x18) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x18);
        *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x18) = 0;
        __m128 xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 8);
        *reinterpret_cast<__m128*>(s.r12 + rdx + 8) = xmm0;
        *reinterpret_cast<__m128*>(rcx + rdx - 0x10) = xmm1;
        *reinterpret_cast<uintptr_t*>(rcx + rdx) = r8;
        r8 = s.r12 + rdx + 0x20;
        rdx += 0x20;
    } while (r8 != rax);

    // 0x6643ded
    // 0x6643ded  jmp short 0x6643E3D
    goto loc_6643e3d;

loc_6643def:
    // 0x6643def..0x6643df2
    // 0x6643def  cmp r14,r12
    // 0x6643df2  je short 0x6643E44
    if (s.r14 == s.r12) {
        goto loc_6643e44;
    }

    // 0x6643df4..0x6643df9
    // 0x6643df4  xor eax,eax
    // 0x6643df6  xorps xmm0,xmm0
    // 0x6643df9  nop [rax]
    rax = 0;
    xmm0 = _mm_setzero_ps();

loc_6643e00:
    // 0x6643e00..0x6643e3b
    // 0x6643e00  mov rcx,[r14+rax]
    // 0x6643e04  mov [rbx+rax],rcx
    // 0x6643e08  mov rcx,[r14+rax+0x18]
    // 0x6643e0d  mov qword ptr [r14+rax+0x18],0
    // 0x6643e16  movups xmm1,[r14+rax+8]
    // 0x6643e1c  movups [r14+rax+8],xmm0
    // 0x6643e22  movups [rbx+rax+8],xmm1
    // 0x6643e27  mov [rbx+rax+0x18],rcx
    // 0x6643e2c  lea rcx,[r14+rax]
    // 0x6643e30  add rcx,0x20
    // 0x6643e34  add rax,0x20
    // 0x6643e38  cmp rcx,r12
    // 0x6643e3b  jne short 0x6643E00
    do {
        uintptr_t rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax);
        *reinterpret_cast<uintptr_t*>(s.rbx + rax) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18);
        *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18) = 0;
        __m128 xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 8);
        *reinterpret_cast<__m128*>(s.r14 + rax + 8) = xmm0;
        *reinterpret_cast<__m128*>(s.rbx + rax + 8) = xmm1;
        *reinterpret_cast<uintptr_t*>(s.rbx + rax + 0x18) = rcx;
        rcx = s.r14 + rax + 0x20;
        rax += 0x20;
    } while (rcx != s.r12);

loc_6643e3d:
    // 0x6643e3d
    // 0x6643e3d  mov r14,[rsi+0x168]
    s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x168);

loc_6643e44:
    // 0x6643e44..0x6643e47
    // 0x6643e44  test r14,r14
    // 0x6643e47  je 0x6643F01
    if (s.r14 == 0) {
        goto loc_6643f01;
    }

    // 0x6643e4d..0x6643e5c
    // 0x6643e4d  mov r12,[rsi+0x170]
    // 0x6643e54  cmp r14,r12
    // 0x6643e57  je short 0x6643ECE
    // 0x6643e59  xorps xmm6,xmm6
    // 0x6643e5c  jmp short 0x6643E84
    s.r12 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x170);
    if (s.r14 == s.r12) {
        goto loc_6643ece;
    }
    s.xmm6 = _mm_setzero_ps();
    goto loc_6643e84;

loc_6643e5e:
    // 0x6643e5e..0x6643e65
    // 0x6643e5e  add rdx,0x27
    // 0x6643e62  mov rcx,rax
    rdx += 0x27;
    rcx = rax;

loc_6643e65:
    // 0x6643e65..0x6643e73
    // 0x6643e65  lea r13,[r14+8]
    // 0x6643e69  call 0xE935700
    // 0x6643e6e  movups [r13],xmm6
    // 0x6643e73  mov qword ptr [r13+0x10],0
    s.r13 = s.r14 + 8;
    // 0x6643e69  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    *reinterpret_cast<__m128*>(s.r13) = s.xmm6;
    *reinterpret_cast<uintptr_t*>(s.r13 + 0x10) = 0;

loc_6643e7b:
    // 0x6643e7b..0x6643e82
    // 0x6643e7b  add r14,0x20
    // 0x6643e7f  cmp r14,r12
    // 0x6643e82  je short 0x6643EC7
    s.r14 += 0x20;
    if (s.r14 == s.r12) {
        goto loc_6643ec7;
    }

loc_6643e84:
    // 0x6643e84..0x6643e8b
    // 0x6643e84  mov rcx,[r14+8]
    // 0x6643e88  test rcx,rcx
    // 0x6643e8b  je short 0x6643E7B
    rcx = *reinterpret_cast<uintptr_t*>(s.r14 + 8);
    if (rcx == 0) {
        goto loc_6643e7b;
    }

    // 0x6643e8d..0x6643e9b
    // 0x6643e8d  mov rdx,[r14+0x18]
    // 0x6643e91  sub rdx,rcx
    // 0x6643e94  cmp rdx,0x1000
    // 0x6643e9b  jb short 0x6643E65
    rdx = *reinterpret_cast<uintptr_t*>(s.r14 + 0x18);
    rdx -= rcx;
    if (rdx < 0x1000) {
        goto loc_6643e65;
    }

    // 0x6643e9d..0x6643eac
    // 0x6643e9d  mov rax,[rcx-8]
    // 0x6643ea1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6643ea5  sub rcx,rax
    // 0x6643ea8  cmp rcx,0x20
    // 0x6643eac  jb short 0x6643E5E
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx < 0x20) {
        goto loc_6643e5e;
    }

loc_6643eae:
    // 0x6643eae..0x6643ec1
    // 0x6643eae  mov qword ptr [rsp+0x20],0
    // 0x6643eb7  xor ecx,ecx
    // 0x6643eb9  xor edx,edx
    // 0x6643ebb  xor r8d,r8d
    // 0x6643ebe  xor r9d,r9d
    // 0x6643ec1  call qword ptr [0xF9A8C78]
    *reinterpret_cast<uintptr_t*>(rbp + 0x20) = 0; // shadow space
    rcx = 0;
    rdx = 0;
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    // 0x6643ec1  call qword ptr [0xF9A8C78]
    // This is an indirect call through a data slot - call as function pointer
    using Fn_F9A8C78 = void(*)(void*, void*, void*, void*);
    reinterpret_cast<Fn_F9A8C78>(*reinterpret_cast<uintptr_t*>(0xF9A8C78))(nullptr, nullptr, nullptr, nullptr);

loc_6643ec7:
    // 0x6643ec7
    // 0x6643ec7  mov r14,[rsi+0x168]
    s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x168);

loc_6643ece:
    // 0x6643ece..0x6643edf
    // 0x6643ece  mov rdx,[rsi+0x178]
    // 0x6643ed5  sub rdx,r14
    // 0x6643ed8  cmp rdx,0x1000
    // 0x6643edf  jb short 0x6643EF9
    rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x178);
    rdx -= s.r14;
    if (rdx < 0x1000) {
        goto loc_6643ef9;
    }

    // 0x6643ee1..0x6643ef0
    // 0x6643ee1  mov rax,[r14-8]
    // 0x6643ee5  add r14,0xFFFFFFFFFFFFFFF8
    // 0x6643ee9  sub r14,rax
    // 0x6643eec  cmp r14,0x20
    // 0x6643ef0  jae short 0x6643EAE
    rax = *reinterpret_cast<uintptr_t*>(s.r14 - 8);
    s.r14 -= 8;
    s.r14 -= rax;
    if (s.r14 >= 0x20) {
        goto loc_6643eae;
    }

    // 0x6643ef2..0x6643efc
    // 0x6643ef2  add rdx,0x27
    // 0x6643ef6  mov r14,rax
    // 0x6643ef9  mov rcx,r14
    // 0x6643efc  call 0xE935700
    rdx += 0x27;
    s.r14 = rax;
    rcx = s.r14;
    // 0x6643efc  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

loc_6643f01:
    // 0x6643f01..0x6643f20
    // 0x6643f01  mov [rsi+0x168],rbx
    // 0x6643f08  shl r15,5
    // 0x6643f0c  add r15,rbx
    // 0x6643f0f  mov [rsi+0x170],r15
    // 0x6643f16  add rdi,rbx
    // 0x6643f19  mov [rsi+0x178],rdi
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x168) = s.rbx;
    s.r15 = s.r15 << 5;
    s.r15 += s.rbx;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x170) = s.r15;
    s.rdi += s.rbx;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x178) = s.rdi;

    // 0x6643f20..0x6643f3f
    // 0x6643f20  movzx r9d,byte ptr [rbp+0xCC0]
    // 0x6643f28  mov rcx,[0x1233E1B0]
    // 0x6643f2f  mov rax,[rcx]
    // 0x6643f32  mov rax,[rax+0x10]
    // 0x6643f36  mov edx,r9d
    // 0x6643f39  call qword ptr [0xF99FFA0]
    // 0x6643f3f  nop
    uint32_t r9d = *reinterpret_cast<uint8_t*>(rbp + 0xCC0);
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = r9d;
    // 0x6643f39  call qword ptr [0xF99FFA0]
    // This is the indirect-call guard sub_eea6040 - call the real target in rax
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6643f40..0x6643f5d
    // 0x6643f40  mov qword ptr [rbp-0x48],0xA000
    // 0x6643f48  mov eax,[rsi+0x170]
    // 0x6643f4e  sub eax,[rsi+0x168]
    // 0x6643f54  shr eax,5
    // 0x6643f57  dec eax
    // 0x6643f59  mov [rbp+0x5A],ax
    *reinterpret_cast<uintptr_t*>(rbp - 0x48) = 0xA000;
    uint32_t eax = *reinterpret_cast<uint32_t*>(s.rsi + 0x170);
    eax -= *reinterpret_cast<uint32_t*>(s.rsi + 0x168);
    eax >>= 5;
    eax--;
    *reinterpret_cast<uint16_t*>(rbp + 0x5A) = static_cast<uint16_t>(eax);

    // 0x6643f5d..0x6643f7a
    // 0x6643f5d  mov rcx,[0x1233E1B0]
    // 0x6643f64  mov rax,[rcx]
    // 0x6643f67  mov rax,[rax+0x10]
    // 0x6643f6b  mov dl,0x4A
    // 0x6643f6d  call qword ptr [0xF99FFA0]
    // 0x6643f73  nop
    // 0x6643f74  mov [rbp+0xCC0],al
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = 0x4A;
    // 0x6643f6d  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    *reinterpret_cast<uint8_t*>(rbp + 0xCC0) = static_cast<uint8_t>(rax);

    // 0x6643f7a..0x6643f9e
    // 0x6643f7a  mov rax,[rsi+8]
    // 0x6643f7e  cmp rax,[rsi+0x10]
    // 0x6643f82  je short 0x6643FA0
    // 0x6643f84  lea rdx,[rbp-0x50]
    // 0x6643f88  mov r8d,0xC8
    // 0x6643f8e  mov rcx,rax
    // 0x6643f91  call 0xEEC6EC0
    // 0x6643f96  add qword ptr [rsi+8],0xC8
    // 0x6643f9e  jmp short 0x6643FB0
    rax = *reinterpret_cast<uintptr_t*>(s.rsi + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(s.rsi + 0x10)) {
        goto loc_6643fa0;
    }
    rdx = rbp - 0x50;
    r8 = 0xC8;
    rcx = rax;
    // 0x6643f91  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
    *reinterpret_cast<uintptr_t*>(s.rsi + 8) += 0xC8;
    goto loc_6643fb0;

loc_6643fa0:
    // 0x6643fa0..0x6643faf
    // 0x6643fa0  lea r8,[rbp-0x50]
    // 0x6643fa4  mov rcx,rsi
    // 0x6643fa7  mov rdx,rax
    // 0x6643faa  call 0x5ABA6D0
    // 0x6643faf  nop
    r8 = rbp - 0x50;
    rcx = s.rsi;
    rdx = rax;
    // 0x6643faa  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);

loc_6643fb0:
    // 0x6643fb0..0x6643fd8
    // 0x6643fb0  mov rcx,[0x1233E1B0]
    // 0x6643fb7  mov rax,[rcx]
    // 0x6643fba  mov rax,[rax+0x10]
    // 0x6643fbe  movzx edx,byte ptr [rbp+0xCC0]
    // 0x6643fc5  call qword ptr [0xF99FFA0]
    // 0x6643fcb  nop
    // 0x6643fcc  lea rcx,[rbp+0xBE0]
    // 0x6643fd3  call 0x66AD820
    // 0x6643fd8  mov rcx,[rbp+0xB38]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0xCC0);
    // 0x6643fc5  call qword ptr [0xF99FFA0]
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    rcx = rbp + 0xBE0;
    // 0x6643fd3  call 0x66AD820
    sub_66ad820(reinterpret_cast<void*>(rcx));
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0xB38);

    // 0x6643fdf..0x6644010
    // 0x6643fdf  test rcx,rcx
    // 0x6643fe2  je 0x66447A0
    // 0x6643fe8  mov rdx,[rbp+0xB48]
    // 0x6643fef  sub rdx,rcx
    // 0x6643ff2  cmp rdx,0x1000
    // 0x6643ff9  jb short 0x6644017
    // 0x6643ffb  mov rax,[rcx-8]
    // 0x6643fff  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6644003  sub rcx,rax
    // 0x6644006  cmp rcx,0x20
    // 0x664400a  jae 0x6643EAE
    // 0x6644010  add rdx,0x27
    if (rcx == 0) {
        goto loc_66447a0;
    }
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0xB48);
    rdx -= rcx;
    if (rdx < 0x1000) {
        goto loc_6644017;
    }
    rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
    rcx -= 8;
    rcx -= rax;
    if (rcx >= 0x20) {
        goto loc_6643eae;
    }
    rdx += 0x27;

loc_6644014:
    // 0x6644014
    // 0x6644014  mov rcx,rax
    rcx = rax;

loc_6644017:
    // 0x6644017..0x664401c
    // 0x6644017  call 0xE935700
    // 0x664401c  jmp 0x66447A0
    // 0x6644017  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    goto loc_66447a0;

    // Continuing from 0x6644021...
    // Need to continue writing the rest of the chunk
}

} // namespace framebuilder
} // namespace native