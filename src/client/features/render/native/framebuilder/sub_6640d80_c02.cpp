// LIFT 0x6640d80 size 0x1036 1.26.62.01 Light group visitor, dispatch reversed
// CHUNK 0x6643ce6..0x6644d1c
#include "client/features/render/native/framebuilder/sub_6640d80.h"

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Verbatim call quotes for every call in [0x6643ce6, 0x6644d1c).
// The listing is the authority; these lines are machine-checked against the exe.
// ---------------------------------------------------------------------------
#if 0
0x6643e69  call 0xE935700
0x6643ec1  call qword ptr [0xF9A8C78]
0x6643efc  call 0xE935700
0x6643f39  call qword ptr [0xF99FFA0]
0x6643f6d  call qword ptr [0xF99FFA0]
0x6643f91  call 0xEEC6EC0
0x6643faa  call 0x5ABA6D0
0x6643fc5  call qword ptr [0xF99FFA0]
0x6643fd3  call 0x66AD820
0x6644017  call 0xE935700
0x6644032  call qword ptr [0xF99FFA0]
0x6644044  call 0x9BC830
0x66445e3  call 0x66AD570
0x664462d  call 0xE935700
0x664466d  call qword ptr [0xF99FFA0]
0x66446a2  call qword ptr [0xF99FFA0]
0x66446de  call 0x1EF6F90
0x66446f9  call qword ptr [0xF99FFA0]
0x6644732  call qword ptr [0xF99FFA0]
0x6644759  call 0xEEC6EC0
0x6644775  call 0x5ABA6D0
0x6644790  call qword ptr [0xF99FFA0]
0x664479b  call 0x66AD430
0x66447e3  call qword ptr [0xF99FFA0]
0x66447f5  call 0x9BC830
0x664481e  call 0xEEC6DE0
0x6644845  call 0xEEC6DE0
0x6644885  call 0xE935700
0x66448ba  call qword ptr [0xF99FFA0]
0x66448eb  call qword ptr [0xF99FFA0]
0x66449ac  call qword ptr [0xF99FFA0]
0x66449e1  call qword ptr [0xF99FFA0]
0x66449f3  call 0x9BC830
0x6644a26  call 0xEEC6DE0
0x6644a4d  call 0xEEC6DE0
0x6644a8d  call 0xE935700
0x6644ac8  call qword ptr [0xF99FFA0]
0x6644af4  call qword ptr [0xF99FFA0]
0x6644b36  call 0x1EF6F90
0x6644b51  call qword ptr [0xF99FFA0]
0x6644b84  call qword ptr [0xF99FFA0]
0x6644ba8  call 0xEEC6EC0
0x6644bc1  call 0x5ABA6D0
0x6644bdc  call qword ptr [0xF99FFA0]
0x6644c3b  call 0x9BC830
0x6644c4b  call 0x9BC830
0x6644c5b  call 0x9BC830
0x6644c69  call 0x9BC830
0x6644c7a  call 0x9BC830
0x6644c88  call 0x9BC830
0x6644c99  call 0x9BC830
0x6644ca8  call 0x9BC830
0x6644cb7  call 0x9BC830
0x6644cc9  call 0x9BC830
0x6644cd8  call 0x9BC830
0x6644ce6  call 0x9BC830
0x6644cf5  call 0x9BC830
0x6644d03  call 0x9BC830
0x6644d11  call 0x9BC830
#endif

// ---------------------------------------------------------------------------
// Forward declarations for callees in the lift set and boundary functions.
// sub_5aba6d0 / sub_eec6ec0 take 3 args (rcx, rdx, r8); r9 is not set before
// their call sites in this range.
// ---------------------------------------------------------------------------
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8);
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void sub_66ad430(void* rcx);
extern "C" void sub_66ad570(void* rcx);
extern "C" void sub_66ad820(void* rcx);
extern "C" void* sub_9bc830(void* rcx);

// Indirect slot [0xF9A8C78] - read directly (not the guard slot 0xF99FFA0).
using Fn_F9A8C78 = void(*)(void*, void*, void*, void*);

// Guard-slot calls (0xF99FFA0): the target is the pointer in RAX, loaded from
// [rcx] then [rax+0x10] or [rax+8] just before each call site. Never read
// 0xF99FFA0, never call sub_eea6040.

uintptr_t step_c02(UnifiedState& s) {
    uint8_t* const rbp = reinterpret_cast<uint8_t*>(s.rbp);
    auto Q  = [rbp](int32_t off) -> uint64_t&  { return *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto D  = [rbp](int32_t off) -> uint32_t&  { return *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto W  = [rbp](int32_t off) -> uint16_t&  { return *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto B  = [rbp](int32_t off) -> uint8_t&   { return *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbp + off)); };
    auto V  = [rbp](int32_t off) -> __m128&    { return *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rbp + off)); };

    // All locals declared before the first label/goto target (C2362).
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uint32_t eax = 0;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;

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
    rbx = 0;
    rax = Q(0xBE0);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13) = rax;
    rax = Q(0xBF8);
    Q(0xBF8) = 0;
    xmm0 = V(0xBE8);
    xmm1 = _mm_setzero_ps();
    V(0xBE8) = xmm1;
    *reinterpret_cast<__m128*>(rbx + s.r13 + 8) = xmm0;
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x18) = rax;
    s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x168);

    // 0x6643d28..0x6643d32
    // 0x6643d28  mov rax,[rsi+0x170]
    // 0x6643d2f  cmp r12,rax
    // 0x6643d32  je 0x6643DEF
    rax = *reinterpret_cast<uintptr_t*>(s.rsi + 0x170);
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
    eax = 0;
    xmm0 = _mm_setzero_ps();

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
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax);
        *reinterpret_cast<uintptr_t*>(rbx + rax) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18);
        *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18) = 0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 8);
        *reinterpret_cast<__m128*>(s.r14 + rax + 8) = xmm0;
        *reinterpret_cast<__m128*>(rbx + rax + 8) = xmm1;
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x18) = rcx;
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
    rcx = rbx + s.r13 + 0x38;
    rdx = 0;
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
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x18) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x18);
        *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x18) = 0;
        xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 8);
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
    eax = 0;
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
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax);
        *reinterpret_cast<uintptr_t*>(rbx + rax) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18);
        *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x18) = 0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 8);
        *reinterpret_cast<__m128*>(s.r14 + rax + 8) = xmm0;
        *reinterpret_cast<__m128*>(rbx + rax + 8) = xmm1;
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x18) = rcx;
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
    // rbp = rsp + 0x80, so [rsp+0x20] = [rbp-0x60]
    Q(-0x60) = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    // 0x6643ec1  call qword ptr [0xF9A8C78]
    reinterpret_cast<Fn_F9A8C78>(native::gameData<uintptr_t>(0xF9A8C78))(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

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
loc_6643ef9:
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
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x168) = rbx;
    s.r15 = s.r15 << 5;
    s.r15 += rbx;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x170) = s.r15;
    rdi += rbx;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x178) = rdi;

    // 0x6643f20..0x6643f3f
    // 0x6643f20  movzx r9d,byte ptr [rbp+0xCC0]
    // 0x6643f28  mov rcx,[0x1233E1B0]
    // 0x6643f2f  mov rax,[rcx]
    // 0x6643f32  mov rax,[rax+0x10]
    // 0x6643f36  mov edx,r9d
    // 0x6643f39  call qword ptr [0xF99FFA0]
    // 0x6643f3f  nop
    r9 = static_cast<uint64_t>(B(0xCC0));
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(static_cast<uint32_t>(r9));
    // 0x6643f39  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6643f40..0x6643f5d
    // 0x6643f40  mov qword ptr [rbp-0x48],0xA000
    // 0x6643f48  mov eax,[rsi+0x170]
    // 0x6643f4e  sub eax,[rsi+0x168]
    // 0x6643f54  shr eax,5
    // 0x6643f57  dec eax
    // 0x6643f59  mov [rbp+0x5A],ax
    Q(-0x48) = 0xA000;
    eax = *reinterpret_cast<uint32_t*>(s.rsi + 0x170);
    eax -= *reinterpret_cast<uint32_t*>(s.rsi + 0x168);
    eax >>= 5;
    eax--;
    W(0x5A) = static_cast<uint16_t>(eax);

    // 0x6643f5d..0x6643f7a
    // 0x6643f5d  mov rcx,[0x1233E1B0]
    // 0x6643f64  mov rax,[rcx]
    // 0x6643f67  mov rax,[rax+0x10]
    // 0x6643f6b  mov dl,0x4A
    // 0x6643f6d  call qword ptr [0xF99FFA0]
    // 0x6643f73  nop
    // 0x6643f74  mov [rbp+0xCC0],al
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = 0x4A;
    // 0x6643f6d  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    B(0xCC0) = static_cast<uint8_t>(rax);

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
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x50);
    r8 = 0xC8;
    rcx = rax;
    // 0x6643f91  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uintptr_t*>(s.rsi + 8) += 0xC8;
    goto loc_6643fb0;

loc_6643fa0:
    // 0x6643fa0..0x6643faf
    // 0x6643fa0  lea r8,[rbp-0x50]
    // 0x6643fa4  mov rcx,rsi
    // 0x6643fa7  mov rdx,rax
    // 0x6643faa  call 0x5ABA6D0
    // 0x6643faf  nop
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x50);
    rcx = s.rsi;
    rdx = rax;
    // 0x6643faa  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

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
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(B(0xCC0));
    // 0x6643fc5  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    rcx = reinterpret_cast<uintptr_t>(rbp + 0xBE0);
    // 0x6643fd3  call 0x66AD820
    sub_66ad820(reinterpret_cast<void*>(rcx));
    rcx = Q(0xB38);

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
    rdx = Q(0xB48);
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

    // 0x6644021..0x664404c
    // 0x6644021  mov rcx,[0x1233E1A8]
    // 0x6644028  mov rax,[rcx]
    // 0x664402b  mov rax,[rax+8]
    // 0x664402f  mov rdx,rdi
    // 0x6644032  call qword ptr [0xF99FFA0]
    // 0x6644038  nop
    // 0x6644039  mov rbx,rax
    // 0x664403c  test rax,rax
    // 0x664403f  jne short 0x664404C
    // 0x6644041  mov rcx,rdi
    // 0x6644044  call 0x9BC830
    // 0x6644049  nop
    // 0x664404a  xor ebx,ebx
    loc_6644021:
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);   // RAX = function pointer
    rdx = rdi;
    // 0x6644032  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void*(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    rbx = rax;
    if (rax != 0) {
        goto loc_664404c;
    }
    rcx = rdi;
    // 0x6644044  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    rbx = 0;

loc_664404c:
    // 0x664404c..0x6644117
    // 0x664404c  mov rax,[rbp-0x48]
    // 0x6644050  mov [rbx+r13],rax
    // 0x6644054  xorps xmm0,xmm0
    // 0x6644057  movups [rbx+r13+8],xmm0
    // 0x664405d  mov rax,[rbp-0x40]
    // 0x6644061  mov [rbx+r13+8],rax
    // 0x6644066  mov rax,[rbp-0x38]
    // 0x664406a  mov [rbx+r13+0x10],rax
    // 0x664406f  movups [r14],xmm0
    // 0x6644073  movups xmm1,[r14+0x10]
    // 0x6644078  movups [rbx+r13+0x18],xmm1
    // 0x664407e  movups [rbx+r13+0x28],xmm0
    // 0x6644084  mov rax,[rbp-0x20]
    // 0x6644088  mov [rbx+r13+0x28],rax
    // 0x664408d  mov rax,[rbp-0x18]
    // 0x6644091  mov [rbx+r13+0x30],rax
    // 0x6644096  movups [r14+0x20],xmm0
    // 0x664409b  movups xmm1,[r14+0x30]
    // 0x66440a0  movups [rbx+r13+0x38],xmm1
    // 0x66440a6  movups [rbx+r13+0x48],xmm0
    // 0x66440ac  mov rax,[rbp]
    // 0x66440b0  mov [rbx+r13+0x48],rax
    // 0x66440b5  mov rax,[rbp+8]
    // 0x66440b9  mov [rbx+r13+0x50],rax
    // 0x66440be  movups [r14+0x40],xmm0
    // 0x66440c3  movups xmm1,[r14+0x50]
    // 0x66440c8  movups [rbx+r13+0x58],xmm1
    // 0x66440ce  movups [rbx+r13+0x68],xmm0
    // 0x66440d4  mov rax,[rbp+0x20]
    // 0x66440d8  mov [rbx+r13+0x68],rax
    // 0x66440dd  mov rax,[rbp+0x28]
    // 0x66440e1  mov [rbx+r13+0x70],rax
    // 0x66440e6  movups [r14+0x60],xmm0
    // 0x66440eb  movups xmm1,[r14+0x70]
    // 0x66440f0  movups [rbx+r13+0x78],xmm1
    // 0x66440f6  movups [rbx+r13+0x88],xmm0
    // 0x66440ff  mov rax,[rbp+0x40]
    // 0x6644103  mov [rbx+r13+0x88],rax
    // 0x664410b  mov rax,[rbp+0x48]
    // 0x664410f  mov [rbx+r13+0x90],rax
    // 0x6644117  movups [r14+0x80],xmm0
    xmm0 = _mm_setzero_ps();
    rax = Q(-0x48);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13) = rax;
    *reinterpret_cast<__m128*>(rbx + s.r13 + 8) = xmm0;
    rax = Q(-0x40);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 8) = rax;
    rax = Q(-0x38);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x10) = rax;
    *reinterpret_cast<__m128*>(s.r14) = xmm0;
    xmm1 = *reinterpret_cast<__m128*>(s.r14 + 0x10);
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x18) = xmm1;
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x28) = xmm0;
    rax = Q(-0x20);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x28) = rax;
    rax = Q(-0x18);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x30) = rax;
    *reinterpret_cast<__m128*>(s.r14 + 0x20) = xmm0;
    xmm1 = *reinterpret_cast<__m128*>(s.r14 + 0x30);
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x38) = xmm1;
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x48) = xmm0;
    rax = Q(0x00);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x48) = rax;
    rax = Q(0x08);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x50) = rax;
    *reinterpret_cast<__m128*>(s.r14 + 0x40) = xmm0;
    xmm1 = *reinterpret_cast<__m128*>(s.r14 + 0x50);
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x58) = xmm1;
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x68) = xmm0;
    rax = Q(0x20);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x68) = rax;
    rax = Q(0x28);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x70) = rax;
    *reinterpret_cast<__m128*>(s.r14 + 0x60) = xmm0;
    xmm1 = *reinterpret_cast<__m128*>(s.r14 + 0x70);
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x78) = xmm1;
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x88) = xmm0;
    rax = Q(0x40);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x88) = rax;
    rax = Q(0x48);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0x90) = rax;
    *reinterpret_cast<__m128*>(s.r14 + 0x80) = xmm0;

    // 0x664411f..0x6644178
    // 0x664411f  movups xmm1,[r14+0x90]
    // 0x6644127  movups [rbx+r13+0x98],xmm1
    // 0x6644130  movups [rbx+r13+0xA8],xmm0
    // 0x6644139  mov rax,[rbp+0x60]
    // 0x664413d  mov [rbx+r13+0xA8],rax
    // 0x6644145  mov rax,[rbp+0x68]
    // 0x6644149  mov [rbx+r13+0xB0],rax
    // 0x6644151  movups [r14+0xA0],xmm0
    // 0x6644159  movups xmm0,[r14+0xB0]
    // 0x6644161  movups [rbx+r13+0xB8],xmm0
    // 0x664416a  mov r14,[rsi+0x7B0]
    // 0x6644171  mov rax,[rsi+0x7B8]
    // 0x6644178  cmp r12,rax
    // 0x664417b  je 0x6644454
    xmm1 = *reinterpret_cast<__m128*>(s.r14 + 0x90);
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0x98) = xmm1;
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0xA8) = xmm0;
    rax = Q(0x60);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0xA8) = rax;
    rax = Q(0x68);
    *reinterpret_cast<uintptr_t*>(rbx + s.r13 + 0xB0) = rax;
    *reinterpret_cast<__m128*>(s.r14 + 0xA0) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(s.r14 + 0xB0);
    *reinterpret_cast<__m128*>(rbx + s.r13 + 0xB8) = xmm0;
    s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B0);
    rax = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B8);
    if (s.r12 == rax) {
        goto loc_6644454;
    }

    // 0x6644181..0x6644184
    // 0x6644181  cmp r14,r12
    // 0x6644184  je 0x66442E5
    if (s.r14 == s.r12) {
        goto loc_66442e5;
    }

    // 0x664418a..0x664418f
    // 0x664418a  xor eax,eax
    // 0x664418c  xorps xmm0,xmm0
    // 0x664418f  nop
    eax = 0;
    xmm0 = _mm_setzero_ps();

loc_6644190:
    // 0x6644190..0x66442d8
    // 0x6644190  mov rcx,[r14+rax]
    // 0x6644194  mov [rbx+rax],rcx
    // 0x6644198  movups [rbx+rax+8],xmm0
    // 0x664419d  mov rcx,[r14+rax+8]
    // 0x66441a2  mov [rbx+rax+8],rcx
    // 0x66441a7  mov rcx,[r14+rax+0x10]
    // 0x66441ac  mov [rbx+rax+0x10],rcx
    // 0x66441b1  movups [r14+rax+8],xmm0
    // 0x66441b7  movups xmm1,[r14+rax+0x18]
    // 0x66441bd  movups [rbx+rax+0x18],xmm1
    // 0x66441c2  movups [rbx+rax+0x28],xmm0
    // 0x66441c7  mov rcx,[r14+rax+0x28]
    // 0x66441cc  mov [rbx+rax+0x28],rcx
    // 0x66441d1  mov rcx,[r14+rax+0x30]
    // 0x66441d6  mov [rbx+rax+0x30],rcx
    // 0x66441db  movups [r14+rax+0x28],xmm0
    // 0x66441e1  movups xmm1,[r14+rax+0x38]
    // 0x66441e7  movups [rbx+rax+0x38],xmm1
    // 0x66441ec  movups [rbx+rax+0x48],xmm0
    // 0x66441f1  mov rcx,[r14+rax+0x48]
    // 0x66441f6  mov [rbx+rax+0x48],rcx
    // 0x66441fb  mov rcx,[r14+rax+0x50]
    // 0x6644200  mov [rbx+rax+0x50],rcx
    // 0x6644205  movups [r14+rax+0x48],xmm0
    // 0x664420b  movups xmm1,[r14+rax+0x58]
    // 0x6644211  movups [rbx+rax+0x58],xmm1
    // 0x6644216  movups [rbx+rax+0x68],xmm0
    // 0x664421b  mov rcx,[r14+rax+0x68]
    // 0x6644220  mov [rbx+rax+0x68],rcx
    // 0x6644225  mov rcx,[r14+rax+0x70]
    // 0x664422a  mov [rbx+rax+0x70],rcx
    // 0x664422f  movups [r14+rax+0x68],xmm0
    // 0x6644235  movups xmm1,[r14+rax+0x78]
    // 0x664423b  movups [rbx+rax+0x78],xmm1
    // 0x6644240  movups [rbx+rax+0x88],xmm0
    // 0x6644248  mov rcx,[r14+rax+0x88]
    // 0x6644250  mov [rbx+rax+0x88],rcx
    // 0x6644258  mov rcx,[r14+rax+0x90]
    // 0x6644260  mov [rbx+rax+0x90],rcx
    // 0x6644268  movups [r14+rax+0x88],xmm0
    // 0x6644271  movups xmm1,[r14+rax+0x98]
    // 0x664427a  movups [rbx+rax+0x98],xmm1
    // 0x6644282  movups [rbx+rax+0xA8],xmm0
    // 0x664428a  mov rcx,[r14+rax+0xA8]
    // 0x6644292  mov [rbx+rax+0xA8],rcx
    // 0x664429a  mov rcx,[r14+rax+0xB0]
    // 0x66442a2  mov [rbx+rax+0xB0],rcx
    // 0x66442aa  movups [r14+rax+0xA8],xmm0
    // 0x66442b3  movups xmm1,[r14+rax+0xB8]
    // 0x66442bc  movups [rbx+rax+0xB8],xmm1
    // 0x66442c4  lea rcx,[r14+rax]
    // 0x66442c8  add rcx,0xC8
    // 0x66442cf  add rax,0xC8
    // 0x66442d5  cmp rcx,r12
    // 0x66442d8  jne 0x6644190
    do {
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax);
        *reinterpret_cast<uintptr_t*>(rbx + rax) = rcx;
        *reinterpret_cast<__m128*>(rbx + rax + 8) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 8);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 8) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x10);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x10) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 8) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x18);
        *reinterpret_cast<__m128*>(rbx + rax + 0x18) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x28) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x28);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x28) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x30);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x30) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x28) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x38);
        *reinterpret_cast<__m128*>(rbx + rax + 0x38) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x48) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x48);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x48) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x50);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x50) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x48) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x58);
        *reinterpret_cast<__m128*>(rbx + rax + 0x58) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x68) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x68);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x68) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x70);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x70) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x68) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x78);
        *reinterpret_cast<__m128*>(rbx + rax + 0x78) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x88) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x88);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x88) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x90);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x90) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x88) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x98);
        *reinterpret_cast<__m128*>(rbx + rax + 0x98) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0xA8) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0xA8);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0xA8) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0xB0);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0xB0) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0xA8) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0xB8);
        *reinterpret_cast<__m128*>(rbx + rax + 0xB8) = xmm1;
        rcx = s.r14 + rax;
        rcx += 0xC8;
        rax += 0xC8;
    } while (rcx != s.r12);

    // 0x66442de
    // 0x66442de  mov rax,[rsi+0x7B8]
    rax = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B8);

loc_66442e5:
    // 0x66442e5..0x66442e8
    // 0x66442e5  cmp r12,rax
    // 0x66442e8  je 0x66445BE
    if (s.r12 == rax) {
        goto loc_66445be;
    }

    // 0x66442ee..0x66442fe
    // 0x66442ee  lea rcx,[rbx+r13]
    // 0x66442f2  add rcx,0x180
    // 0x66442f9  xor edx,edx
    // 0x66442fb  xorps xmm0,xmm0
    // 0x66442fe  xchg ax,ax
    rcx = rbx + s.r13 + 0x180;
    rdx = 0;
    xmm0 = _mm_setzero_ps();

loc_6644300:
    // 0x6644300..0x6644449
    // 0x6644300  mov r8,[r12+rdx]
    // 0x6644304  mov [rcx+rdx-0xB8],r8
    // 0x664430c  movups [rcx+rdx-0xB0],xmm0
    // 0x6644314  mov r8,[r12+rdx+8]
    // 0x6644319  mov [rcx+rdx-0xB0],r8
    // 0x6644321  mov r8,[r12+rdx+0x10]
    // 0x6644326  mov [rcx+rdx-0xA8],r8
    // 0x664432e  movups [r12+rdx+8],xmm0
    // 0x6644334  movups xmm1,[r12+rdx+0x18]
    // 0x664433a  movups [rcx+rdx-0xA0],xmm1
    // 0x6644342  movups [rcx+rdx-0x90],xmm0
    // 0x664434a  mov r8,[r12+rdx+0x28]
    // 0x664434f  mov [rcx+rdx-0x90],r8
    // 0x6644357  mov r8,[r12+rdx+0x30]
    // 0x664435c  mov [rcx+rdx-0x88],r8
    // 0x6644364  movups [r12+rdx+0x28],xmm0
    // 0x664436a  movups xmm1,[r12+rdx+0x38]
    // 0x6644370  movups [rcx+rdx-0x80],xmm1
    // 0x6644375  movups [rcx+rdx-0x70],xmm0
    // 0x664437a  mov r8,[r12+rdx+0x48]
    // 0x664437f  mov [rcx+rdx-0x70],r8
    // 0x6644384  mov r8,[r12+rdx+0x50]
    // 0x6644389  mov [rcx+rdx-0x68],r8
    // 0x664438e  movups [r12+rdx+0x48],xmm0
    // 0x6644394  movups xmm1,[r12+rdx+0x58]
    // 0x664439a  movups [rcx+rdx-0x60],xmm1
    // 0x664439f  movups [rcx+rdx-0x50],xmm0
    // 0x66443a4  mov r8,[r12+rdx+0x68]
    // 0x66443a9  mov [rcx+rdx-0x50],r8
    // 0x66443ae  mov r8,[r12+rdx+0x70]
    // 0x66443b3  mov [rcx+rdx-0x48],r8
    // 0x66443b8  movups [r12+rdx+0x68],xmm0
    // 0x66443be  movups xmm1,[r12+rdx+0x78]
    // 0x66443c4  movups [rcx+rdx-0x40],xmm1
    // 0x66443c9  movups [rcx+rdx-0x30],xmm0
    // 0x66443ce  mov r8,[r12+rdx+0x88]
    // 0x66443d6  mov [rcx+rdx-0x30],r8
    // 0x66443db  mov r8,[r12+rdx+0x90]
    // 0x66443e3  mov [rcx+rdx-0x28],r8
    // 0x66443e8  movups [r12+rdx+0x88],xmm0
    // 0x66443f1  movups xmm1,[r12+rdx+0x98]
    // 0x66443fa  movups [rcx+rdx-0x20],xmm1
    // 0x66443ff  movups [rcx+rdx-0x10],xmm0
    // 0x6644404  mov r8,[r12+rdx+0xA8]
    // 0x664440c  mov [rcx+rdx-0x10],r8
    // 0x6644411  mov r8,[r12+rdx+0xB0]
    // 0x6644419  mov [rcx+rdx-8],r8
    // 0x664441e  movups [r12+rdx+0xA8],xmm0
    // 0x6644427  movups xmm1,[r12+rdx+0xB8]
    // 0x6644430  movups [rcx+rdx],xmm1
    // 0x6644434  lea r8,[r12+rdx]
    // 0x6644438  add r8,0xC8
    // 0x664443f  add rdx,0xC8
    // 0x6644446  cmp r8,rax
    // 0x6644449  jne 0x6644300
    do {
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0xB8) = r8;
        *reinterpret_cast<__m128*>(rcx + rdx - 0xB0) = xmm0;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 8);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0xB0) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x10);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0xA8) = r8;
        *reinterpret_cast<__m128*>(s.r12 + rdx + 8) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 0x18);
        *reinterpret_cast<__m128*>(rcx + rdx - 0xA0) = xmm1;
        *reinterpret_cast<__m128*>(rcx + rdx - 0x90) = xmm0;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x28);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x90) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x30);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x88) = r8;
        *reinterpret_cast<__m128*>(s.r12 + rdx + 0x28) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 0x38);
        *reinterpret_cast<__m128*>(rcx + rdx - 0x80) = xmm1;
        *reinterpret_cast<__m128*>(rcx + rdx - 0x70) = xmm0;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x48);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x70) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x50);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x68) = r8;
        *reinterpret_cast<__m128*>(s.r12 + rdx + 0x48) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 0x58);
        *reinterpret_cast<__m128*>(rcx + rdx - 0x60) = xmm1;
        *reinterpret_cast<__m128*>(rcx + rdx - 0x50) = xmm0;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x68);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x50) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x70);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x48) = r8;
        *reinterpret_cast<__m128*>(s.r12 + rdx + 0x68) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 0x78);
        *reinterpret_cast<__m128*>(rcx + rdx - 0x40) = xmm1;
        *reinterpret_cast<__m128*>(rcx + rdx - 0x30) = xmm0;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x88);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x30) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0x90);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x28) = r8;
        *reinterpret_cast<__m128*>(s.r12 + rdx + 0x88) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 0x98);
        *reinterpret_cast<__m128*>(rcx + rdx - 0x20) = xmm1;
        *reinterpret_cast<__m128*>(rcx + rdx - 0x10) = xmm0;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0xA8);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 0x10) = r8;
        r8 = *reinterpret_cast<uintptr_t*>(s.r12 + rdx + 0xB0);
        *reinterpret_cast<uintptr_t*>(rcx + rdx - 8) = r8;
        *reinterpret_cast<__m128*>(s.r12 + rdx + 0xA8) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r12 + rdx + 0xB8);
        *reinterpret_cast<__m128*>(rcx + rdx) = xmm1;
        r8 = s.r12 + rdx + 0xC8;
        rdx += 0xC8;
    } while (r8 != rax);

    // 0x664444f
    // 0x664444f  jmp 0x66445BE
    goto loc_66445be;

loc_6644454:
    // 0x6644454..0x6644457
    // 0x6644454  cmp r14,r12
    // 0x6644457  je 0x66445C5
    if (s.r14 == s.r12) {
        goto loc_66445c5;
    }

    // 0x664445d..0x6644462
    // 0x664445d  xor eax,eax
    // 0x664445f  xorps xmm0,xmm0
    // 0x6644462  nop [rax+rax]
    eax = 0;
    xmm0 = _mm_setzero_ps();

loc_6644470:
    // 0x6644470..0x66445b8
    // 0x6644470  mov rcx,[r14+rax]
    // 0x6644474  mov [rbx+rax],rcx
    // 0x6644478  movups [rbx+rax+8],xmm0
    // 0x664447d  mov rcx,[r14+rax+8]
    // 0x6644482  mov [rbx+rax+8],rcx
    // 0x6644487  mov rcx,[r14+rax+0x10]
    // 0x664448c  mov [rbx+rax+0x10],rcx
    // 0x6644491  movups [r14+rax+8],xmm0
    // 0x6644497  movups xmm1,[r14+rax+0x18]
    // 0x664449d  movups [rbx+rax+0x18],xmm1
    // 0x66444a2  movups [rbx+rax+0x28],xmm0
    // 0x66444a7  mov rcx,[r14+rax+0x28]
    // 0x66444ac  mov [rbx+rax+0x28],rcx
    // 0x66444b1  mov rcx,[r14+rax+0x30]
    // 0x66444b6  mov [rbx+rax+0x30],rcx
    // 0x66444bb  movups [r14+rax+0x28],xmm0
    // 0x66444c1  movups xmm1,[r14+rax+0x38]
    // 0x66444c7  movups [rbx+rax+0x38],xmm1
    // 0x66444cc  movups [rbx+rax+0x48],xmm0
    // 0x66444d1  mov rcx,[r14+rax+0x48]
    // 0x66444d6  mov [rbx+rax+0x48],rcx
    // 0x66444db  mov rcx,[r14+rax+0x50]
    // 0x66444e0  mov [rbx+rax+0x50],rcx
    // 0x66444e5  movups [r14+rax+0x48],xmm0
    // 0x66444eb  movups xmm1,[r14+rax+0x58]
    // 0x66444f1  movups [rbx+rax+0x58],xmm1
    // 0x66444f6  movups [rbx+rax+0x68],xmm0
    // 0x66444fb  mov rcx,[r14+rax+0x68]
    // 0x6644500  mov [rbx+rax+0x68],rcx
    // 0x6644505  mov rcx,[r14+rax+0x70]
    // 0x664450a  mov [rbx+rax+0x70],rcx
    // 0x664450f  movups [r14+rax+0x68],xmm0
    // 0x6644515  movups xmm1,[r14+rax+0x78]
    // 0x664451b  movups [rbx+rax+0x78],xmm1
    // 0x6644520  movups [rbx+rax+0x88],xmm0
    // 0x6644528  mov rcx,[r14+rax+0x88]
    // 0x6644530  mov [rbx+rax+0x88],rcx
    // 0x6644538  mov rcx,[r14+rax+0x90]
    // 0x6644540  mov [rbx+rax+0x90],rcx
    // 0x6644548  movups [r14+rax+0x88],xmm0
    // 0x6644551  movups xmm1,[r14+rax+0x98]
    // 0x664455a  movups [rbx+rax+0x98],xmm1
    // 0x6644562  movups [rbx+rax+0xA8],xmm0
    // 0x664456a  mov rcx,[r14+rax+0xA8]
    // 0x6644572  mov [rbx+rax+0xA8],rcx
    // 0x664457a  mov rcx,[r14+rax+0xB0]
    // 0x6644582  mov [rbx+rax+0xB0],rcx
    // 0x664458a  movups [r14+rax+0xA8],xmm0
    // 0x6644593  movups xmm1,[r14+rax+0xB8]
    // 0x664459c  movups [rbx+rax+0xB8],xmm1
    // 0x66445a4  lea rcx,[r14+rax]
    // 0x66445a8  add rcx,0xC8
    // 0x66445af  add rax,0xC8
    // 0x66445b5  cmp rcx,r12
    // 0x66445b8  jne 0x6644470
    do {
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax);
        *reinterpret_cast<uintptr_t*>(rbx + rax) = rcx;
        *reinterpret_cast<__m128*>(rbx + rax + 8) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 8);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 8) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x10);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x10) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 8) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x18);
        *reinterpret_cast<__m128*>(rbx + rax + 0x18) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x28) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x28);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x28) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x30);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x30) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x28) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x38);
        *reinterpret_cast<__m128*>(rbx + rax + 0x38) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x48) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x48);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x48) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x50);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x50) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x48) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x58);
        *reinterpret_cast<__m128*>(rbx + rax + 0x58) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x68) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x68);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x68) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x70);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x70) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x68) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x78);
        *reinterpret_cast<__m128*>(rbx + rax + 0x78) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0x88) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x88);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x88) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0x90);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0x90) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0x88) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0x98);
        *reinterpret_cast<__m128*>(rbx + rax + 0x98) = xmm1;
        *reinterpret_cast<__m128*>(rbx + rax + 0xA8) = xmm0;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0xA8);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0xA8) = rcx;
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + rax + 0xB0);
        *reinterpret_cast<uintptr_t*>(rbx + rax + 0xB0) = rcx;
        *reinterpret_cast<__m128*>(s.r14 + rax + 0xA8) = xmm0;
        xmm1 = *reinterpret_cast<__m128*>(s.r14 + rax + 0xB8);
        *reinterpret_cast<__m128*>(rbx + rax + 0xB8) = xmm1;
        rcx = s.r14 + rax;
        rcx += 0xC8;
        rax += 0xC8;
    } while (rcx != s.r12);

loc_66445be:
    // 0x66445be
    // 0x66445be  mov r14,[rsi+0x7B0]
    s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B0);

loc_66445c5:
    // 0x66445c5..0x66445c8
    // 0x66445c5  test r14,r14
    // 0x66445c8  je short 0x6644632
    if (s.r14 == 0) {
        goto loc_6644632;
    }

    // 0x66445ca..0x66445d4
    // 0x66445ca  mov r12,[rsi+0x7B8]
    // 0x66445d1  cmp r14,r12
    // 0x66445d4  je short 0x66445FB
    s.r12 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B8);
    if (s.r14 == s.r12) {
        goto loc_66445fb;
    }

    // 0x66445d6
    // 0x66445d6  nop [rax+rax]
loc_66445e0:
    // 0x66445e0..0x66445f2
    // 0x66445e0  mov rcx,r14
    // 0x66445e3  call 0x66AD570
    // 0x66445e8  add r14,0xC8
    // 0x66445ef  cmp r14,r12
    // 0x66445f2  jne short 0x66445E0
    rcx = s.r14;
    // 0x66445e3  call 0x66AD570
    sub_66ad570(reinterpret_cast<void*>(rcx));
    s.r14 += 0xC8;
    if (s.r14 != s.r12) {
        goto loc_66445e0;
    }

    // 0x66445f4
    // 0x66445f4  mov r14,[rsi+0x7B0]
    s.r14 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B0);

loc_66445fb:
    // 0x66445fb..0x664460c
    // 0x66445fb  mov rdx,[rsi+0x7C0]
    // 0x6644602  sub rdx,r14
    // 0x6644605  cmp rdx,0x1000
    // 0x664460c  jb short 0x664462A
    rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7C0);
    rdx -= s.r14;
    if (rdx < 0x1000) {
        goto loc_664462a;
    }

    // 0x664460e..0x664461d
    // 0x664460e  mov rax,[r14-8]
    // 0x6644612  add r14,0xFFFFFFFFFFFFFFF8
    // 0x6644616  sub r14,rax
    // 0x6644619  cmp r14,0x20
    // 0x664461d  jae 0x6643EAE
    rax = *reinterpret_cast<uintptr_t*>(s.r14 - 8);
    s.r14 -= 8;
    s.r14 -= rax;
    if (s.r14 >= 0x20) {
        goto loc_6643eae;
    }

    // 0x6644623..0x664462c
    // 0x6644623  add rdx,0x27
    // 0x6644627  mov r14,rax
    // 0x664462a  mov rcx,r14
    // 0x664462d  call 0xE935700
loc_664462a:
    rdx += 0x27;
    s.r14 = rax;
    rcx = s.r14;
    // 0x664462d  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

loc_6644632:
    // 0x6644632..0x6644654
    // 0x6644632  mov [rsi+0x7B0],rbx
    // 0x6644639  imul rax,r15,0xC8
    // 0x6644640  add rax,rbx
    // 0x6644643  mov [rsi+0x7B8],rax
    // 0x664464a  add rdi,rbx
    // 0x664464d  mov [rsi+0x7C0],rdi
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B0) = rbx;
    rax = s.r15 * 0xC8;
    rax += rbx;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x7B8) = rax;
    rdi += rbx;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x7C0) = rdi;

    // 0x6644654..0x6644673
    // 0x6644654  movzx r9d,byte ptr [rbp+0xCC0]
    // 0x664465c  mov rcx,[0x1233E1B0]
    // 0x6644663  mov rax,[rcx]
    // 0x6644666  mov rax,[rax+0x10]
    // 0x664466a  mov edx,r9d
    // 0x664466d  call qword ptr [0xF99FFA0]
    // 0x6644673  nop
    r9 = static_cast<uint64_t>(B(0xCC0));
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(static_cast<uint32_t>(r9));
    // 0x664466d  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6644674..0x66446a9
    // 0x6644674  mov eax,[rsi+0x7B8]
    // 0x664467a  sub eax,[rsi+0x7B0]
    // 0x6644680  shr eax,3
    // 0x6644683  imul eax,0x5C29
    // 0x6644689  dec eax
    // 0x664468b  mov [rbp+0xC04],ax
    // 0x6644692  mov rcx,[0x1233E1B0]
    // 0x6644699  mov rax,[rcx]
    // 0x664469c  mov rax,[rax+0x10]
    // 0x66446a0  mov dl,0x4A
    // 0x66446a2  call qword ptr [0xF99FFA0]
    // 0x66446a8  nop
    // 0x66446a9  mov [rbp+0xCC0],al
    eax = *reinterpret_cast<uint32_t*>(s.rsi + 0x7B8);
    eax -= *reinterpret_cast<uint32_t*>(s.rsi + 0x7B0);
    eax >>= 3;
    eax *= 0x5C29;
    eax--;
    W(0xC04) = static_cast<uint16_t>(eax);
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = 0x4A;
    // 0x66446a2  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    B(0xCC0) = static_cast<uint8_t>(rax);

    // 0x66446af..0x66446e3
    // 0x66446af  mov rdx,[rsi+0x8A8]
    // 0x66446b6  cmp rdx,[rsi+0x8B0]
    // 0x66446bd  je short 0x66446D0
    // 0x66446bf  movzx eax,word ptr [rbp-0x50]
    // 0x66446c3  mov [rdx],ax
    // 0x66446c6  add qword ptr [rsi+0x8A8],2
    // 0x66446ce  jmp short 0x66446E4
    // 0x66446d0  mov rcx,rsi
    // 0x66446d3  add rcx,0x8A0
    // 0x66446da  lea r8,[rbp-0x50]
    // 0x66446de  call 0x1EF6F90
    // 0x66446e3  nop
    rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(s.rsi + 0x8B0)) {
        goto loc_66446d0;
    }
    eax = *reinterpret_cast<uint16_t*>(rbp - 0x50);
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x8A8) += 2;
    goto loc_66446e4;

loc_66446d0:
    rcx = s.rsi;
    rcx += 0x8A0;
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x50);
    // 0x66446da  call 0x1EF6F90
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_66446e4:
    // 0x66446e4..0x66446ff
    // 0x66446e4  mov rcx,[0x1233E1B0]
    // 0x66446eb  mov rax,[rcx]
    // 0x66446ee  mov rax,[rax+0x10]
    // 0x66446f2  movzx edx,byte ptr [rbp+0xCC0]
    // 0x66446f9  call qword ptr [0xF99FFA0]
    // 0x66446ff  nop
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(B(0xCC0));
    // 0x66446f9  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6644700..0x6644738
    // 0x6644700  mov qword ptr [rbp+0xBE0],0x2000481
    // 0x664470b  mov eax,[rsi+0x8A8]
    // 0x6644711  sub eax,[rsi+0x8A0]
    // 0x6644717  shr eax,1
    // 0x6644719  dec eax
    // 0x664471b  mov [rbp+0xBF0],ax
    // 0x6644722  mov rcx,[0x1233E1B0]
    // 0x6644729  mov rax,[rcx]
    // 0x664472c  mov rax,[rax+0x10]
    // 0x6644730  mov dl,0x4A
    // 0x6644732  call qword ptr [0xF99FFA0]
    // 0x6644738  nop
    Q(0xBE0) = 0x2000481;
    eax = *reinterpret_cast<uint32_t*>(s.rsi + 0x8A8);
    eax -= *reinterpret_cast<uint32_t*>(s.rsi + 0x8A0);
    eax >>= 1;
    eax--;
    W(0xBF0) = static_cast<uint16_t>(eax);
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = 0x4A;
    // 0x6644732  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6644739..0x664477a
    // 0x6644739  mov [rbp+0xCC0],al
    // 0x664473f  mov rax,[rsi+8]
    // 0x6644743  cmp rax,[rsi+0x10]
    // 0x6644747  je short 0x6644768
    // 0x6644749  lea rdx,[rbp+0xBE0]
    // 0x6644750  mov r8d,0xC8
    // 0x6644756  mov rcx,rax
    // 0x6644759  call 0xEEC6EC0
    // 0x664475e  add qword ptr [rsi+8],0xC8
    // 0x6644766  jmp short 0x664477B
    // 0x6644768  lea r8,[rbp+0xBE0]
    // 0x664476f  mov rcx,rsi
    // 0x6644772  mov rdx,rax
    // 0x6644775  call 0x5ABA6D0
    // 0x664477a  nop
    B(0xCC0) = static_cast<uint8_t>(rax);
    rax = *reinterpret_cast<uintptr_t*>(s.rsi + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(s.rsi + 0x10)) {
        goto loc_6644768;
    }
    rdx = reinterpret_cast<uintptr_t>(rbp + 0xBE0);
    r8 = 0xC8;
    rcx = rax;
    // 0x6644759  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uintptr_t*>(s.rsi + 8) += 0xC8;
    goto loc_664477b;

loc_6644768:
    r8 = reinterpret_cast<uintptr_t>(rbp + 0xBE0);
    rcx = s.rsi;
    rdx = rax;
    // 0x6644775  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_664477b:
    // 0x664477b..0x6644796
    // 0x664477b  mov rcx,[0x1233E1B0]
    // 0x6644782  mov rax,[rcx]
    // 0x6644785  mov rax,[rax+0x10]
    // 0x6644789  movzx edx,byte ptr [rbp+0xCC0]
    // 0x6644790  call qword ptr [0xF99FFA0]
    // 0x6644796  nop
    // 0x6644797  lea rcx,[rbp-0x50]
    // 0x664479b  call 0x66AD430
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(B(0xCC0));
    // 0x6644790  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    rcx = reinterpret_cast<uintptr_t>(rbp - 0x50);
    // 0x664479b  call 0x66AD430
    sub_66ad430(reinterpret_cast<void*>(rcx));

loc_66447a0:
    // 0x66447a0..0x66447d1
    // 0x66447a0  movaps xmm6,[rbp+0xCD0]
    // 0x66447a7  movaps xmm7,[rbp+0xCE0]
    // 0x66447ae  movaps xmm8,[rbp+0xCF0]
    // 0x66447b6  movaps xmm9,[rbp+0xD00]
    // 0x66447be  add rsp,0xD98
    // 0x66447c5  pop rbx
    // 0x66447c6  pop rdi
    // 0x66447c7  pop rsi
    // 0x66447c8  pop r12
    // 0x66447ca  pop r13
    // 0x66447cc  pop r14
    // 0x66447ce  pop r15
    // 0x66447d0  pop rbp
    // 0x66447d1  ret
    s.xmm6 = V(0xCD0);
    s.rbx = rbx;
    s.rdi = rdi;
    return 0;

    // 0x66447d2..0x66447fb
    // 0x66447d2  mov rcx,[0x1233E1A8]
    // 0x66447d9  mov rax,[rcx]
    // 0x66447dc  mov rax,[rax+8]
    // 0x66447e0  mov rdx,rdi
    // 0x66447e3  call qword ptr [0xF99FFA0]
    // 0x66447e9  nop
    // 0x66447ea  mov r14,rax
    // 0x66447ed  test rax,rax
    // 0x66447f0  jne short 0x66447FE
    // 0x66447f2  mov rcx,rdi
    // 0x66447f5  call 0x9BC830
    // 0x66447fa  nop
    // 0x66447fb  xor r14d,r14d
    loc_66447d2:
    rcx = native::gameData<uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);   // RAX = function pointer
    rdx = rdi;
    // 0x66447e3  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void*(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    s.r14 = rax;
    if (rax != 0) {
        goto loc_66447fe;
    }
    rcx = rdi;
    // 0x66447f5  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    s.r14 = 0;

loc_66447fe:
    // 0x66447fe..0x6644835
    // 0x66447fe  cmp rbx,[rsi+0x7E8]
    // 0x6644805  je short 0x6644835
    // 0x6644807  lea r15,[r14+r13]
    // 0x664480b  inc r15
    // 0x664480e  mov rdx,[rsi+0x7E0]
    // 0x6644815  mov r8,rbx
    // 0x6644818  sub r8,rdx
    // 0x664481b  mov rcx,r14
    // 0x664481e  call 0xEEC6DE0
    // 0x6644823  mov r8,[rsi+0x7E8]
    // 0x664482a  sub r8,rbx
    // 0x664482d  mov rcx,r15
    // 0x6644830  mov rdx,rbx
    // 0x6644833  jmp short 0x6644845
    // 0x6644835  mov rdx,[rsi+0x7E0]
    // 0x664483c  sub rbx,rdx
    // 0x664483f  mov rcx,r14
    // 0x6644842  mov r8,rbx
    if (rbx == *reinterpret_cast<uintptr_t*>(s.rsi + 0x7E8)) {
        rbx = rbx - *reinterpret_cast<uintptr_t*>(s.rsi + 0x7E0);
        rcx = s.r14;
        r8 = rbx;
    } else {
        s.r15 = s.r14 + s.r13 + 1;
        rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7E0);
        r8 = rbx - rdx;
        rcx = s.r14;
        // 0x664481e  call 0xEEC6DE0
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
        r8 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7E8) - rbx;
        rcx = s.r15;
        rdx = rbx;
    }
    // 0x6644845  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);

    // 0x664484a..0x664488a
    // 0x664484a  mov rcx,[rsi+0x7E0]
    // 0x6644851  test rcx,rcx
    // 0x6644854  je short 0x664488A
    // 0x6644856  mov rdx,[rsi+0x7F0]
    // 0x664485d  sub rdx,rcx
    // 0x6644860  cmp rdx,0x1000
    // 0x6644867  jb short 0x6644885
    // 0x6644869  mov rax,[rcx-8]
    // 0x664486d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6644871  sub rcx,rax
    // 0x6644874  cmp rcx,0x20
    // 0x6644878  jae 0x6643EAE
    // 0x664487e  add rdx,0x27
    // 0x6644882  mov rcx,rax
    // 0x6644885  call 0xE935700
    // 0x664488a  mov [rsi+0x7E0],r14
    rcx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7E0);
    if (rcx != 0) {
        rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x7F0);
        rdx -= rcx;
        if (rdx < 0x1000) {
            goto loc_6644885;
        }
        rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
        rcx -= 8;
        rcx -= rax;
        if (rcx >= 0x20) {
            goto loc_6643eae;
        }
        rdx += 0x27;
        rcx = rax;
    loc_6644885:
        // 0x6644885  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x7E0) = s.r14;

    // 0x6644891..0x66448ac
    // 0x6644891  add r12,r14
    // 0x6644894  mov [rsi+0x7E8],r12
    // 0x664489b  add rdi,r14
    // 0x664489e  mov [rsi+0x7F0],rdi
    // 0x66448a5  movzx edx,byte ptr [rbp+0xCC0]
    // 0x66448ac  mov rcx,[0x1233E1B0]
    s.r12 += s.r14;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x7E8) = s.r12;
    rdi += s.r14;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x7F0) = rdi;
    rdx = static_cast<uint64_t>(B(0xCC0));
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x66448ba  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x66448c1..0x6644903
    // 0x66448c1  mov qword ptr [rbp-0x50],0x2000180
    // 0x66448c9  mov eax,[rsi+0x7E0]
    // 0x66448cf  not eax
    // 0x66448d1  add eax,[rsi+0x7E8]
    // 0x66448d7  mov [rbp-0x30],ax
    // 0x66448db  mov rcx,[0x1233E1B0]
    // 0x66448e2  mov rax,[rcx]
    // 0x66448e5  mov rax,[rax+0x10]
    // 0x66448e9  mov dl,0x4A
    // 0x66448eb  call qword ptr [0xF99FFA0]
    // 0x66448f1  nop
    // 0x66448f2  mov r8d,eax
    // 0x66448f5  mov rdi,[rsi+0x6F8]
    // 0x66448fc  cmp rdi,[rsi+0x700]
    // 0x6644903  je short 0x664491A
    Q(-0x50) = 0x2000180;
    eax = ~(*reinterpret_cast<uint32_t*>(s.rsi + 0x7E0));
    eax += *reinterpret_cast<uint32_t*>(s.rsi + 0x7E8);
    W(-0x30) = static_cast<uint16_t>(eax);
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = 0x4A;
    // 0x66448eb  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    r8 = static_cast<uint64_t>(static_cast<uint32_t>(eax));
    rdi = *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F8);
    if (rdi == *reinterpret_cast<uintptr_t*>(s.rsi + 0x700)) {
        goto loc_664491a;
    }
    eax = D(0xBE4);
    *reinterpret_cast<uint32_t*>(rdi) = eax;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F8) += 4;
    // 0x6644915  jmp 0x6644AB7
    goto loc_6644ab7;

loc_664491a:
    // 0x664491a..0x664495d
    // 0x664491a  mov rbx,rdi
    // 0x664491d  sub rbx,[rsi+0x6F0]
    // 0x6644924  mov rax,rbx
    // 0x6644927  sar rax,2
    // 0x664492b  lea r13,[rax+1]
    // 0x664492f  mov r12,rax
    // 0x6644932  shr r12,1
    // 0x6644935  mov rcx,0x3FFFFFFFFFFFFFFF
    // 0x664493f  mov rdx,rcx
    // 0x6644942  sub rdx,r12
    // 0x6644945  add r12,rax
    // 0x6644948  cmp r12,r13
    // 0x664494b  cmovbe r12,r13
    // 0x664494f  cmp rax,rdx
    // 0x6644952  cmova r12,rcx
    // 0x6644956  mov rax,r12
    // 0x6644959  shr rax,0x3E
    // 0x664495d  mov [rbp+0xCC0],r8b
    rbx = rdi;
    rbx -= *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F0);
    rax = rbx;
    rax >>= 2;
    s.r13 = rax + 1;
    s.r12 = rax;
    s.r12 >>= 1;
    rcx = 0x3FFFFFFFFFFFFFFFull;
    rdx = rcx;
    rdx -= s.r12;
    s.r12 += rax;
    if (s.r12 <= s.r13) s.r12 = s.r13;
    if (rax > rdx) s.r12 = rcx;
    rax = s.r12;
    rax >>= 0x3E;
    B(0xCC0) = static_cast<uint8_t>(r8);

    // 0x6644964..0x66449d0
    // 0x6644964  jne 0x6644D63
    // 0x664496a  test r12,r12
    // 0x664496d  je 0x66449F9
    // 0x6644973  lea r15,[r12*4]
    // 0x664497b  cmp r12,0x400
    // 0x6644982  jb short 0x66449D0
    // 0x6644984  mov rax,0x3FFFFFFFFFFFFFF7
    // 0x664498e  cmp r12,rax
    // 0x6644991  jae 0x6644D93
    // 0x6644997  add r15,0x27
    // 0x664499b  mov rcx,[0x1233E1A8]
    // 0x66449a2  mov rax,[rcx]
    // 0x66449a5  mov rax,[rax+8]
    // 0x66449a9  mov rdx,r15
    // 0x66449ac  call qword ptr [0xF99FFA0]
    // 0x66449b2  nop
    // 0x66449b3  mov r14,rax
    // 0x66449b6  test rax,rax
    // 0x66449b9  je 0x6644D0E
    // 0x66449bf  mov rax,r14
    // 0x66449c2  add r14,0x27
    // 0x66449c6  and r14,0xFFFFFFFFFFFFFFE0
    // 0x66449ca  mov [r14-8],rax
    // 0x66449ce  jmp short 0x66449FC
    // 0x66449d0  mov rcx,[0x1233E1A8]
    // 0x66449d7  mov rax,[rcx]
    // 0x66449da  mov rax,[rax+8]
    // 0x66449de  mov rdx,r15
    // 0x66449e1  call qword ptr [0xF99FFA0]
    // 0x66449e7  nop
    // 0x66449e8  mov r14,rax
    // 0x66449eb  test rax,rax
    // 0x66449ee  jne short 0x66449FC
    // 0x66449f0  mov rcx,r15
    // 0x66449f3  call 0x9BC830
    // 0x66449f8  nop
    // 0x66449f9  xor r14d,r14d
    if (rax != 0) {
        s.pc = 0x6644D63; s.rbx = rbx; s.rdi = rdi; return 0x6644D63;
    }
    if (s.r12 != 0) {
        s.r15 = s.r12 * 4;
        if (s.r12 >= 0x400) {
            rax = 0x3FFFFFFFFFFFFFFFull;
            if (s.r12 >= rax) {
                s.pc = 0x6644D93; s.rbx = rbx; s.rdi = rdi; return 0x6644D93;
            }
            s.r15 += 0x27;
            rcx = native::gameData<uintptr_t>(0x1233E1A8);
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);   // RAX = function pointer
            rdx = s.r15;
            // call qword ptr [0xF99FFA0]  -> target is RAX value
            reinterpret_cast<void*(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
            s.r14 = rax;
            if (rax != 0) {
                goto loc_66449bf;
            }
            goto loc_6644d0e;  // out of chunk (c01)
        loc_66449bf:
            rax = s.r14;
            s.r14 += 0x27;
            s.r14 &= ~0x1Full;
            *reinterpret_cast<uintptr_t*>(s.r14 - 8) = rax;
            goto loc_66449fc;
        }
    loc_66449d0:
        rcx = native::gameData<uintptr_t>(0x1233E1A8);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);   // RAX = function pointer
        rdx = s.r15;
        // call qword ptr [0xF99FFA0]  -> target is RAX value
        reinterpret_cast<void*(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
        s.r14 = rax;
        if (rax != 0) {
            goto loc_66449fc;
        }
        rcx = s.r15;
        // 0x66449f3  call 0x9BC830
        rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    }
loc_66449f9:
    s.r14 = 0;

loc_66449fc:
    // 0x66449fc..0x6644a3d
    // 0x66449fc  mov eax,[rbp+0xBE4]
    // 0x6644a02  mov [r14+rbx],eax
    // 0x6644a06  cmp rdi,[rsi+0x6F8]
    // 0x6644a0d  je short 0x6644A3D
    // 0x6644a0f  add rbx,r14
    // 0x6644a12  add rbx,4
    // 0x6644a16  mov rdx,[rsi+0x6F0]
    // 0x6644a1d  mov r8,rdi
    // 0x6644a20  sub r8,rdx
    // 0x6644a23  mov rcx,r14
    // 0x6644a26  call 0xEEC6DE0
    // 0x6644a2b  mov r8,[rsi+0x6F8]
    // 0x6644a32  sub r8,rdi
    // 0x6644a35  mov rcx,rbx
    // 0x6644a38  mov rdx,rdi
    // 0x6644a3b  jmp short 0x6644A4D
    // 0x6644a3d  mov rdx,[rsi+0x6F0]
    // 0x6644a44  sub rdi,rdx
    // 0x6644a47  mov rcx,r14
    // 0x6644a4a  mov r8,rdi
    eax = D(0xBE4);
    *reinterpret_cast<uint32_t*>(s.r14 + rbx) = eax;
    if (rdi == *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F8)) {
        rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F0);
        rdi = rdi - rdx;
        rcx = s.r14;
        r8 = rdi;
    } else {
        rbx += s.r14 + 4;
        rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F0);
        r8 = rdi - rdx;
        rcx = s.r14;
        // 0x6644a26  call 0xEEC6DE0
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);
        r8 = *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F8) - rdi;
        rcx = rbx;
        rdx = rdi;
    }
    // 0x6644a4d  call 0xEEC6DE0
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);

    // 0x6644a52..0x6644a92
    // 0x6644a52  mov rcx,[rsi+0x6F0]
    // 0x6644a59  test rcx,rcx
    // 0x6644a5c  je short 0x6644A92
    // 0x6644a5e  mov rdx,[rsi+0x700]
    // 0x6644a65  sub rdx,rcx
    // 0x6644a68  cmp rdx,0x1000
    // 0x6644a6f  jb short 0x6644A8D
    // 0x6644a71  mov rax,[rcx-8]
    // 0x6644a75  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6644a79  sub rcx,rax
    // 0x6644a7c  cmp rcx,0x20
    // 0x6644a80  jae 0x6643EAE
    // 0x6644a86  add rdx,0x27
    // 0x6644a8a  mov rcx,rax
    // 0x6644a8d  call 0xE935700
    // 0x6644a92  mov [rsi+0x6F0],r14
    rcx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F0);
    if (rcx != 0) {
        rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x700);
        rdx -= rcx;
        if (rdx < 0x1000) {
            goto loc_6644a8d;
        }
        rax = *reinterpret_cast<uintptr_t*>(rcx - 8);
        rcx -= 8;
        rcx -= rax;
        if (rcx >= 0x20) {
            goto loc_6643eae;
        }
        rdx += 0x27;
        rcx = rax;
    loc_6644a8d:
        // 0x6644a8d  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    }
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F0) = s.r14;

    // 0x6644a99..0x6644aaf
    // 0x6644a99  lea rax,[r14+r13*4]
    // 0x6644a9d  mov [rsi+0x6F8],rax
    // 0x6644aa4  lea rax,[r14+r12*4]
    // 0x6644aa8  mov [rsi+0x700],rax
    // 0x6644aaf  movzx r8d,byte ptr [rbp+0xCC0]
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x6F8) = s.r14 + s.r13 * 4;
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x700) = s.r14 + s.r12 * 4;
    r8 = static_cast<uint64_t>(B(0xCC0));

loc_6644ab7:
    // 0x6644ab7..0x6644ace
    // 0x6644ab7  mov rcx,[0x1233E1B0]
    // 0x6644abe  mov rax,[rcx]
    // 0x6644ac1  mov rax,[rax+0x10]
    // 0x6644ac5  mov edx,r8d
    // 0x6644ac8  call qword ptr [0xF99FFA0]
    // 0x6644ace  nop
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(static_cast<uint32_t>(r8));
    // 0x6644ac8  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6644acf..0x6644b25
    // 0x6644acf  mov eax,[rsi+0x6F8]
    // 0x6644ad5  sub eax,[rsi+0x6F0]
    // 0x6644adb  shr eax,2
    // 0x6644ade  dec eax
    // 0x6644ae0  mov [rbp-0x1C],ax
    // 0x6644ae4  mov rcx,[0x1233E1B0]
    // 0x6644aeb  mov rax,[rcx]
    // 0x6644aee  mov rax,[rax+0x10]
    // 0x6644af2  mov dl,0x4A
    // 0x6644af4  call qword ptr [0xF99FFA0]
    // 0x6644afa  nop
    // 0x6644afb  mov [rbp+0xCC0],al
    eax = *reinterpret_cast<uint32_t*>(s.rsi + 0x6F8);
    eax -= *reinterpret_cast<uint32_t*>(s.rsi + 0x6F0);
    eax >>= 2;
    eax--;
    W(-0x1C) = static_cast<uint16_t>(eax);
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = 0x4A;
    // 0x6644af4  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    B(0xCC0) = static_cast<uint8_t>(rax);

    // 0x6644b01..0x6644b3c
    // 0x6644b01  mov rdx,[rsi+0x8A8]
    // 0x6644b08  cmp rdx,[rsi+0x8B0]
    // 0x6644b0f  je short 0x6644B25
    // 0x6644b11  movzx eax,word ptr [rbp+0xBE0]
    // 0x6644b18  mov [rdx],ax
    // 0x6644b1b  add qword ptr [rsi+0x8A8],2
    // 0x6644b23  jmp short 0x6644B3C
    // 0x6644b25  mov rcx,rsi
    // 0x6644b28  add rcx,0x8A0
    // 0x6644b2f  lea r8,[rbp+0xBE0]
    // 0x6644b36  call 0x1EF6F90
    // 0x6644b3b  nop
    rdx = *reinterpret_cast<uintptr_t*>(s.rsi + 0x8A8);
    if (rdx == *reinterpret_cast<uintptr_t*>(s.rsi + 0x8B0)) {
        goto loc_6644b25;
    }
    eax = *reinterpret_cast<uint16_t*>(rbp + 0xBE0);
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);
    *reinterpret_cast<uintptr_t*>(s.rsi + 0x8A8) += 2;
    goto loc_6644b3c;

loc_6644b25:
    rcx = s.rsi;
    rcx += 0x8A0;
    r8 = reinterpret_cast<uintptr_t>(rbp + 0xBE0);
    // 0x6644b36  call 0x1EF6F90
    sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_6644b3c:
    // 0x6644b3c..0x6644b57
    // 0x6644b3c  mov rcx,[0x1233E1B0]
    // 0x6644b43  mov rax,[rcx]
    // 0x6644b46  mov rax,[rax+0x10]
    // 0x6644b4a  movzx edx,byte ptr [rbp+0xCC0]
    // 0x6644b51  call qword ptr [0xF99FFA0]
    // 0x6644b57  nop
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(B(0xCC0));
    // 0x6644b51  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);

    // 0x6644b58..0x6644bb7
    // 0x6644b58  mov qword ptr [rbp-0x50],0x2040181
    // 0x6644b60  mov eax,[rsi+0x8A8]
    // 0x6644b66  sub eax,[rsi+0x8A0]
    // 0x6644b6c  shr eax,1
    // 0x6644b6e  dec eax
    // 0x6644b70  mov [rbp-0x40],ax
    // 0x6644b74  mov rcx,[0x1233E1B0]
    // 0x6644b7b  mov rax,[rcx]
    // 0x6644b7e  mov rax,[rax+0x10]
    // 0x6644b82  mov dl,0x4A
    // 0x6644b84  call qword ptr [0xF99FFA0]
    // 0x6644b8a  nop
    // 0x6644b8b  mov [rbp+0xCC0],al
    Q(-0x50) = 0x2040181;
    eax = *reinterpret_cast<uint32_t*>(s.rsi + 0x8A8);
    eax -= *reinterpret_cast<uint32_t*>(s.rsi + 0x8A0);
    eax >>= 1;
    eax--;
    W(-0x40) = static_cast<uint16_t>(eax);
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = 0x4A;
    // 0x6644b84  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    B(0xCC0) = static_cast<uint8_t>(rax);

    // 0x6644b91..0x6644bb7
    // 0x6644b91  mov rax,[rsi+8]
    // 0x6644b95  cmp rax,[rsi+0x10]
    // 0x6644b99  je short 0x6644BB7
    // 0x6644b9b  lea rdx,[rbp-0x50]
    // 0x6644b9f  mov r8d,0xC8
    // 0x6644ba5  mov rcx,rax
    // 0x6644ba8  call 0xEEC6EC0
    // 0x6644bad  add qword ptr [rsi+8],0xC8
    // 0x6644bb5  jmp short 0x6644BC7
    // 0x6644bb7  lea r8,[rbp-0x50]
    // 0x6644bbb  mov rcx,rsi
    // 0x6644bbe  mov rdx,rax
    // 0x6644bc1  call 0x5ABA6D0
    // 0x6644bc6  nop
    rax = *reinterpret_cast<uintptr_t*>(s.rsi + 8);
    if (rax == *reinterpret_cast<uintptr_t*>(s.rsi + 0x10)) {
        goto loc_6644bb7;
    }
    rdx = reinterpret_cast<uintptr_t>(rbp - 0x50);
    r8 = 0xC8;
    rcx = rax;
    // 0x6644ba8  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    *reinterpret_cast<uintptr_t*>(s.rsi + 8) += 0xC8;
    goto loc_6644bc7;

loc_6644bb7:
    r8 = reinterpret_cast<uintptr_t>(rbp - 0x50);
    rcx = s.rsi;
    rdx = rax;
    // 0x6644bc1  call 0x5ABA6D0
    sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

loc_6644bc7:
    // 0x6644bc7..0x6644bea
    // 0x6644bc7  mov rcx,[0x1233E1B0]
    // 0x6644bce  mov rax,[rcx]
    // 0x6644bd1  mov rax,[rax+0x10]
    // 0x6644bd5  movzx edx,byte ptr [rbp+0xCC0]
    // 0x6644bdc  call qword ptr [0xF99FFA0]
    // 0x6644be2  nop
    // 0x6644be3  cmp byte ptr [rbp+0xC40],1
    // 0x6644bea  jne 0x66447A0
    rcx = native::gameData<uintptr_t>(0x1233E1B0);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    rdx = static_cast<uint64_t>(B(0xCC0));
    // 0x6644bdc  call qword ptr [0xF99FFA0]  -> target is RAX value
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);
    if (B(0xC40) != 1) {
        goto loc_66447a0;
    }

    // 0x6644bf0..0x6644c30
    // 0x6644bf0  mov rcx,[rbp+0xC00]
    // 0x6644bf7  test rcx,rcx
    // 0x6644bfa  je 0x66447A0
    // 0x6644c00  mov rdx,[rbp+0xC10]
    // 0x6644c07  sub rdx,rcx
    // 0x6644c0a  cmp rdx,0x1000
    // 0x6644c11  jb 0x6644017
    // 0x6644c17  mov rax,[rcx-8]
    // 0x6644c1b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6644c1f  sub rcx,rax
    // 0x6644c22  cmp rcx,0x20
    // 0x6644c26  jae 0x6643EAE
    // 0x6644c2c  or rdx,0x27
    // 0x6644c30  jmp 0x6644014
    rcx = Q(0xC00);
    if (rcx != 0) {
        rdx = Q(0xC10);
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
        rdx |= 0x27;
        goto loc_6644014;
    }
    goto loc_66447a0;

    // 0x6644c35..0x6644d17
    // 0x6644c35  mov rcx,r14
    // 0x6644c38  mov r14,rax
    // 0x6644c3b  call 0x9BC830
    // 0x6644c40  mov rax,r14
    // 0x6644c43  jmp 0x664159C  -> out of chunk (c01)
    // 0x6644c48  mov rcx,rbx
    // 0x6644c4b  call 0x9BC830
    // 0x6644c50  xor r14d,r14d
    // 0x6644c53  jmp 0x6642109  -> out of chunk (c01)
    // 0x6644c58  mov rcx,r15
    // 0x6644c5b  call 0x9BC830
    // 0x6644c60  nop
    // 0x6644c61  jmp 0x6641C2C  -> out of chunk (c01)
    // 0x6644c66  mov rcx,rbx
    // 0x6644c69  call 0x9BC830
    // 0x6644c6e  nop
    // 0x6644c6f  xor r14d,r14d
    // 0x6644c72  jmp 0x66422DC  -> out of chunk (c01)
    // 0x6644c77  mov rcx,r15
    // 0x6644c7a  call 0x9BC830
    // 0x6644c7f  nop
    // 0x6644c80  jmp 0x6642298  -> out of chunk (c01)
    // 0x6644c85  mov rcx,rbx
    // 0x6644c88  call 0x9BC830
    // 0x6644c8d  nop
    // 0x6644c8e  xor r14d,r14d
    // 0x6644c91  jmp 0x664236B  -> out of chunk (c01)
    // 0x6644c96  mov rcx,r14
    // 0x6644c99  call 0x9BC830
    // 0x6644c9e  nop
    // 0x6644c9f  jmp 0x66428F6  -> out of chunk (c01)
    // 0x6644ca4  lea rcx,[rbx+0x27]
    // 0x6644ca8  call 0x9BC830
    // 0x6644cad  nop
    // 0x6644cae  jmp 0x6641A83  -> out of chunk (c01)
    // 0x6644cb3  lea rcx,[rdi+0x27]
    // 0x6644cb7  call 0x9BC830
    // 0x6644cbc  nop
    // 0x6644cbd  jmp 0x6641CD5  -> out of chunk (c01)
    // 0x6644cc2  mov rcx,[rbp+0xCB0]
    // 0x6644cc9  call 0x9BC830
    // 0x6644cce  nop
    // 0x6644ccf  jmp 0x6641DA7  -> out of chunk (c01)
    // 0x6644cd4  lea rcx,[rdi+0x27]
    // 0x6644cd8  call 0x9BC830
    // 0x6644cdd  nop
    // 0x6644cde  jmp 0x6642569  -> out of chunk (c01)
    // 0x6644ce3  mov rcx,r14
    // 0x6644ce6  call 0x9BC830
    // 0x6644ceb  nop
    // 0x6644cec  jmp 0x6642794  -> out of chunk (c01)
    // 0x6644cf1  lea rcx,[rdi+0x27]
    // 0x6644cf5  call 0x9BC830
    // 0x6644cfa  nop
    // 0x6644cfb  jmp 0x66420D2  -> out of chunk (c01)
    // 0x6644d00  mov rcx,r15
    // 0x6644d03  call 0x9BC830
    // 0x6644d08  nop
    // 0x6644d09  jmp 0x66428B7  -> out of chunk (c01)
    // 0x6644d0e  mov rcx,r15
    // 0x6644d11  call 0x9BC830
    // 0x6644d16  nop
    // 0x6644d17  jmp 0x66449BF  -> loc_66449bf (in chunk)
    rcx = s.r14;
    s.r14 = rax;
    // 0x6644c3b  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644c40  mov rax,r14
    // 0x6644c43  jmp 0x664159C  -> out of chunk (c01)
    s.pc = 0x664159C; s.rbx = rbx; s.rdi = rdi; return 0x664159C;

    // 0x6644c48  mov rcx,rbx
    // 0x6644c4b  call 0x9BC830
    // 0x6644c50  xor r14d,r14d
    // 0x6644c53  jmp 0x6642109  -> out of chunk (c01)
    rcx = rbx;
    // 0x6644c4b  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    s.r14 = 0;
    // 0x6644c53  jmp 0x6642109  -> out of chunk (c01)
    s.pc = 0x6642109; s.rbx = rbx; s.rdi = rdi; return 0x6642109;

    // 0x6644c58  mov rcx,r15
    // 0x6644c5b  call 0x9BC830
    // 0x6644c60  nop
    // 0x6644c61  jmp 0x6641C2C  -> out of chunk (c01)
    rcx = s.r15;
    // 0x6644c5b  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644c61  jmp 0x6641C2C  -> out of chunk (c01)
    s.pc = 0x6641C2C; s.rbx = rbx; s.rdi = rdi; return 0x6641C2C;

    // 0x6644c66  mov rcx,rbx
    // 0x6644c69  call 0x9BC830
    // 0x6644c6e  nop
    // 0x6644c6f  xor r14d,r14d
    // 0x6644c72  jmp 0x66422DC  -> out of chunk (c01)
    rcx = rbx;
    // 0x6644c69  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    s.r14 = 0;
    // 0x6644c72  jmp 0x66422DC  -> out of chunk (c01)
    s.pc = 0x66422DC; s.rbx = rbx; s.rdi = rdi; return 0x66422DC;

    // 0x6644c77  mov rcx,r15
    // 0x6644c7a  call 0x9BC830
    // 0x6644c7f  nop
    // 0x6644c80  jmp 0x6642298  -> out of chunk (c01)
    rcx = s.r15;
    // 0x6644c7a  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644c80  jmp 0x6642298  -> out of chunk (c01)
    s.pc = 0x6642298; s.rbx = rbx; s.rdi = rdi; return 0x6642298;

    // 0x6644c85  mov rcx,rbx
    // 0x6644c88  call 0x9BC830
    // 0x6644c8d  nop
    // 0x6644c8e  xor r14d,r14d
    // 0x6644c91  jmp 0x664236B  -> out of chunk (c01)
    rcx = rbx;
    // 0x6644c88  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    s.r14 = 0;
    // 0x6644c91  jmp 0x664236B  -> out of chunk (c01)
    s.pc = 0x664236B; s.rbx = rbx; s.rdi = rdi; return 0x664236B;

    // 0x6644c96  mov rcx,r14
    // 0x6644c99  call 0x9BC830
    // 0x6644c9e  nop
    // 0x6644c9f  jmp 0x66428F6  -> out of chunk (c01)
    rcx = s.r14;
    // 0x6644c99  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644c9f  jmp 0x66428F6  -> out of chunk (c01)
    s.pc = 0x66428F6; s.rbx = rbx; s.rdi = rdi; return 0x66428F6;

    // 0x6644ca4  lea rcx,[rbx+0x27]
    // 0x6644ca8  call 0x9BC830
    // 0x6644cad  nop
    // 0x6644cae  jmp 0x6641A83  -> out of chunk (c01)
    rcx = rbx + 0x27;
    // 0x6644ca8  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644cae  jmp 0x6641A83  -> out of chunk (c01)
    s.pc = 0x6641A83; s.rbx = rbx; s.rdi = rdi; return 0x6641A83;

    // 0x6644cb3  lea rcx,[rdi+0x27]
    // 0x6644cb7  call 0x9BC830
    // 0x6644cbc  nop
    // 0x6644cbd  jmp 0x6641CD5  -> out of chunk (c01)
    rcx = rdi + 0x27;
    // 0x6644cb7  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644cbd  jmp 0x6641CD5  -> out of chunk (c01)
    s.pc = 0x6641CD5; s.rbx = rbx; s.rdi = rdi; return 0x6641CD5;

    // 0x6644cc2  mov rcx,[rbp+0xCB0]
    // 0x6644cc9  call 0x9BC830
    // 0x6644cce  nop
    // 0x6644ccf  jmp 0x6641DA7  -> out of chunk (c01)
    rcx = Q(0xCB0);
    // 0x6644cc9  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644ccf  jmp 0x6641DA7  -> out of chunk (c01)
    s.pc = 0x6641DA7; s.rbx = rbx; s.rdi = rdi; return 0x6641DA7;

    // 0x6644cd4  lea rcx,[rdi+0x27]
    // 0x6644cd8  call 0x9BC830
    // 0x6644cdd  nop
    // 0x6644cde  jmp 0x6642569  -> out of chunk (c01)
    rcx = rdi + 0x27;
    // 0x6644cd8  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644cde  jmp 0x6642569  -> out of chunk (c01)
    s.pc = 0x6642569; s.rbx = rbx; s.rdi = rdi; return 0x6642569;

    // 0x6644ce3  mov rcx,r14
    // 0x6644ce6  call 0x9BC830
    // 0x6644ceb  nop
    // 0x6644cec  jmp 0x6642794  -> out of chunk (c01)
    rcx = s.r14;
    // 0x6644ce6  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644cec  jmp 0x6642794  -> out of chunk (c01)
    s.pc = 0x6642794; s.rbx = rbx; s.rdi = rdi; return 0x6642794;

    // 0x6644cf1  lea rcx,[rdi+0x27]
    // 0x6644cf5  call 0x9BC830
    // 0x6644cfa  nop
    // 0x6644cfb  jmp 0x66420D2  -> out of chunk (c01)
    rcx = rdi + 0x27;
    // 0x6644cf5  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644cfb  jmp 0x66420D2  -> out of chunk (c01)
    s.pc = 0x66420D2; s.rbx = rbx; s.rdi = rdi; return 0x66420D2;

    // 0x6644d00  mov rcx,r15
    // 0x6644d03  call 0x9BC830
    // 0x6644d08  nop
    // 0x6644d09  jmp 0x66428B7  -> out of chunk (c01)
    rcx = s.r15;
    // 0x6644d03  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644d09  jmp 0x66428B7  -> out of chunk (c01)
    s.pc = 0x66428B7; s.rbx = rbx; s.rdi = rdi; return 0x66428B7;

    // 0x6644d0e  mov rcx,r15
    // 0x6644d11  call 0x9BC830
    // 0x6644d16  nop
    // 0x6644d17  jmp 0x66449BF
loc_6644d0e:
    rcx = s.r15;
    // 0x6644d11  call 0x9BC830
    rax = reinterpret_cast<uintptr_t>(sub_9bc830(reinterpret_cast<void*>(rcx)));
    // 0x6644d17  jmp 0x66449BF
    goto loc_66449bf;

} // step_c02

} // namespace framebuilder
} // namespace native
