// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x6627ab0..0x66292b0
// Chunk 4/10 of BgfxFrameBuilder::endFrame: screenshot/resourc cleanup, vector destruction loops,
//   deferred resource setup, and frame-renderer module initialization.
// Register map at entry: rbp = frame base, callee-saved {rbx,rsi,rdi,r12-r15} live, xmm6-9 saved,
//   rdx/rcx homed at [rbp+0x1998]/[rbp+0x19D0], various frame slots holding container pointers.
#include "client/features/render/native/framebuilder/sub_66232b0_c03.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

namespace native {
namespace framebuilder {

const Boundary<void, uintptr_t> boundary_alloc_fail_9bc830("9BC830");

static inline uintptr_t sub_66232b0_c03_step(ChunkState_66232b0_c03& s) {

#if 0
// Verbatim call and boundary quotes of the chunk (copied from rdis).
// First and last instruction of the chunk range:
0x6627ab0  mov rax,[rbx]
0x66292aa  jmp 0x66293AF
// Call sites in this chunk:
0x6627b39  call qword ptr [0xF99FFA0]
0x6627b4f  call qword ptr [0xF99FFA0]
0x6627bcb  call qword ptr [0xF99FFA0]
0x6627be1  call qword ptr [0xF99FFA0]
0x6627c25  call 0xE9425F0
0x6627c81  call 0x6759740
0x6627cb4  call qword ptr [0xF99FFA0]
0x6627d28  call 0x88AD710
0x6627cff  call qword ptr [0xF99FFA0]
0x6627d6f  call qword ptr [0xF99FFA0]
0x6627dcd  call qword ptr [0xF99FFA0]
0x6627de9  call qword ptr [0xF99FFA0]
0x6627e2a  call 0xE935700
0x6627e6d  call qword ptr [0xF99FFA0]
0x6627e89  call qword ptr [0xF99FFA0]
0x6627eca  call 0xE935700
0x6627f0d  call qword ptr [0xF99FFA0]
0x6627f29  call qword ptr [0xF99FFA0]
0x6627f6a  call 0xE935700
0x662800a  call 0xE935700
0x662804d  call qword ptr [0xF99FFA0]
0x6628069  call qword ptr [0xF99FFA0]
0x66280ed  call qword ptr [0xF99FFA0]
0x662814a  call 0xE935700
0x662818d  call qword ptr [0xF99FFA0]
0x66281a9  call qword ptr [0xF99FFA0]
0x6628275  call 0x5AB9970
0x66282fa  call qword ptr [0xF99FFA0]
0x6628310  call qword ptr [0xF99FFA0]
0x662836c  call qword ptr [0xF99FFA0]
0x6628382  call qword ptr [0xF99FFA0]
0x66283c8  call 0xE935700
0x66283f0  call 0x6622610
0x662841b  call qword ptr [0xF99FFA0]
0x662846b  call 0x6637830
0x6628563  call qword ptr [0xF99FFA0] (via r8)
0x662860e  call 0xBBD3A90
0x6628638  call qword ptr [0xF99FFA0]
0x662864e  call qword ptr [0xF99FFA0]
0x6628697  call qword ptr [0xF99FFA0]
0x66286ad  call qword ptr [0xF99FFA0]
0x6628768  call qword ptr [0xF99FFA0]
0x66287cd  call 0x6637A70
0x66287e0  call 0xA45C0
0x66287e8  call 0x7E6D0
0x66288c4  call 0x6637B70
0x66288e3  call 0x6637C40
0x662891e  call 0x5ABA5C0
0x66289a6  call qword ptr [0xF99FFA0]
0x66289cb  call 0x566CB20
0x6628a16  call 0x159EB70
0x6628a2c  call 0x6637EA0
0x6628a3f  call 0xA45C0
0x6628a47  call 0x7E6D0
0x6628ac2  call 0x6638020
0x6628acb  call 0x66385E0
0x6628af3  call 0xEEC7470
0x6628b55  call 0x6619E90
0x6628b8c  call qword ptr [0xF99FFA0]
0x6628b8f  call qword ptr [0xF99FFA0]
0x6628baf  call qword ptr [0xF99FFA0]
0x6628bd2  call qword ptr [0xF99FFA0]
0x6628be8  call qword ptr [0xF99FFA0]
0x6628c08  call qword ptr [0xF99FFA0]
0x6628c3e  call qword ptr [0xF99FFA0]
0x6628c60  call qword ptr [0xF99FFA0]
0x6628c7c  call qword ptr [0xF99FFA0]
0x6628c94  call qword ptr [0xF99FFA0]
0x6628ca0  call qword ptr [0xF99FFA0]
0x6628cac  call qword ptr [0xF99FFA0]
0x6628cd4  call qword ptr [0xF99FFA0]
0x6628d0c  call qword ptr [0xF99FFA0]
0x6628d24  call qword ptr [0xF99FFA0]
0x6628d40  call qword ptr [0xF99FFA0]
0x6628d5c  call qword ptr [0xF99FFA0]
0x6628d78  call qword ptr [0xF99FFA0]
0x6628d94  call qword ptr [0xF99FFA0]
0x6628db0  call qword ptr [0xF99FFA0]
0x6628ddc  call qword ptr [0xF99FFA0]
0x6628df8  call qword ptr [0xF99FFA0]
0x6628e14  call qword ptr [0xF99FFA0]
0x6628e30  call qword ptr [0xF99FFA0]
0x6628e4c  call qword ptr [0xF99FFA0]
0x6628e68  call qword ptr [0xF99FFA0]
0x6628e84  call qword ptr [0xF99FFA0]
0x6628ea0  call qword ptr [0xF99FFA0]
0x6628ebc  call qword ptr [0xF99FFA0]
0x6628ed8  call qword ptr [0xF99FFA0]
0x6628ef4  call qword ptr [0xF99FFA0]
0x6628f10  call qword ptr [0xF99FFA0]
0x6628f2c  call qword ptr [0xF99FFA0]
0x6628f48  call qword ptr [0xF99FFA0]
0x6628f64  call qword ptr [0xF99FFA0]
0x6628f80  call qword ptr [0xF99FFA0]
0x6628f9c  call qword ptr [0xF99FFA0]
0x6628fb8  call qword ptr [0xF99FFA0]
0x6628fd4  call qword ptr [0xF99FFA0]
0x6628ff0  call qword ptr [0xF99FFA0]
0x662900c  call qword ptr [0xF99FFA0]
0x6629028  call qword ptr [0xF99FFA0]
0x6629044  call qword ptr [0xF99FFA0]
0x6629060  call qword ptr [0xF99FFA0]
0x662907c  call qword ptr [0xF99FFA0]
0x6629098  call qword ptr [0xF99FFA0]
0x66290b4  call qword ptr [0xF99FFA0]
0x66290d0  call qword ptr [0xF99FFA0]
0x66290ec  call qword ptr [0xF99FFA0]
0x6629108  call qword ptr [0xF99FFA0]
0x6629124  call qword ptr [0xF99FFA0]
0x6629140  call qword ptr [0xF99FFA0]
0x662915c  call qword ptr [0xF99FFA0]
0x6629178  call qword ptr [0xF99FFA0]
0x6629194  call qword ptr [0xF99FFA0]
0x66291b0  call qword ptr [0xF99FFA0]
0x66291cc  call qword ptr [0xF99FFA0]
0x66291e8  call qword ptr [0xF99FFA0]
0x6629204  call qword ptr [0xF99FFA0]
0x6629220  call qword ptr [0xF99FFA0]
0x662923c  call qword ptr [0xF99FFA0]
0x6629258  call qword ptr [0xF99FFA0]
0x6629274  call qword ptr [0xF99FFA0]
0x6629290  call qword ptr [0xF99FFA0]
0x66292ac  call qword ptr [0xF99FFA0]
0x66292c8  call qword ptr [0xF99FFA0]
#endif
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    uintptr_t rdi = s.rdi;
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
    uintptr_t r11 = s.r11;
    __m128i xmm6 = _mm_setzero_si128(); // zero vector for integer ops
    __m128i xmm7 = _mm_setzero_si128();
    __m128i xmm8 = _mm_setzero_si128();
    __m128i xmm9 = _mm_setzero_si128();
    __m128d xmm0 = _mm_setzero_pd();
    __m128d xmm1 = _mm_setzero_pd();
    __m128d xmm2 = _mm_setzero_pd();
    __m128d xmm3 = _mm_setzero_pd();
    __m128d xmm4 = _mm_setzero_pd();
    __m128d xmm5 = _mm_setzero_pd();
    __m128d xmm6_d = _mm_setzero_pd();
    __m128d xmm7_d = _mm_setzero_pd();
    __m128d xmm8_d = _mm_setzero_pd();
    __m128 xmm0_ps = _mm_setzero_ps();
    __m128 xmm1_ps = _mm_setzero_ps();
    __m128 xmm2_ps = _mm_setzero_ps();
    __m128 xmm3_ps = _mm_setzero_ps();
    __m128 xmm4_ps = _mm_setzero_ps();
    __m128i xmm0_si = _mm_setzero_si128();
    float xmm0_ss = 0.0f;
    float xmm1_ss = 0.0f;
    float xmm2_ss = 0.0f;
    float xmm3_ss = 0.0f;
    float xmm4_ss = 0.0f;
    float xmm5_ss = 0.0f;
    float xmm6_ss = 0.0f;
    float xmm7_ss = 0.0f;
    uint32_t eax_val = 0;
    uint32_t r8d_val = 0;
    uint32_t r9d_val = 0;
    uint32_t r10d_val = 0;
    uint32_t r11d_val = 0;
    uint32_t r12d_val = 0;
    uint32_t r13d_val = 0;
    uint32_t r14d_val = 0;
    uint32_t r15d_val = 0;
    uint32_t ecx_val = 0;
    uint32_t edx_val = 0;
    uint32_t edi_val = 0;

    auto mem = [](uintptr_t p) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(p);
    };
    auto mem32 = [](uintptr_t p) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(p);
    };
    auto mem8 = [](uintptr_t p) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(p);
    };
    auto frame = [rbp](uintptr_t off) -> uintptr_t& {
        return *reinterpret_cast<uintptr_t*>(rbp + off);
    };
    auto frame_dword = [rbp](uintptr_t off) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(rbp + off);
    };
    auto frame_float = [rbp](uintptr_t off) -> float& {
        return *reinterpret_cast<float*>(rbp + off);
    };
    auto frame_byte = [rbp](uintptr_t off) -> uint8_t& {
        return *reinterpret_cast<uint8_t*>(rbp + off);
    };
    auto zero16 = [&xmm6](uintptr_t p) {
        _mm_storeu_si128(reinterpret_cast<__m128i*>(p), xmm6);
    };

    // ---------------------------------------------------------------- entry: 0x6627ab0
    // 0x6627ab0..0x6627b55: refcount release on rbx (shared_ptr-like control block)
    rax = mem(rbx);                    // 0x6627b30  mov rax,[rbx]
    rax = mem(rax);                    // 0x6627b33  mov rax,[rax]
    rcx = rbx;                         // 0x6627b36  mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627b39 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto loc_6627b55; // 0x6627b3f lock dec [rbx+0xC] ; 0x6627b43 jne 0x6627B55
    rax = mem(rbx);                    // 0x6627b45  mov rax,[rbx]
    rax = mem(rax + 8);                // 0x6627b48  mov rax,[rax+8]
    rcx = rbx;                         // 0x6627b4c  mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627b4f call qword ptr [0xF99FFA0]

loc_6627b55:
    // 0x6627b55..0x6627b75: loop over rsi..rdi with r14 as element count
    if (r14 == 0) goto loc_6627b75;    // 0x6627b55 test r14,r14 ; 0x6627b58 je 0x6627B75
    rsi += 0x10;                       // 0x6627b5a add rsi,0x10
    if (rsi != rdi) return 0x6627AFC;  // 0x6627b5e cmp rsi,rdi ; 0x6627b61 jne 0x6627AFC
    return 0x6627CC2;                  // 0x6627b63 jmp 0x6627CC2

loc_6627b70:
    if (r14 != 0) goto loc_6627be9;    // 0x6627b70 test r14,r14 ; 0x6627b73 jne 0x6627BE9

loc_6627b75:
    // 0x6627b75..0x6627bae: iterate backward from rdi
    rax = rdi - 0x10;                  // 0x6627b75 lea rax,[rdi-0x10]
    if (rsi == rax) return 0x6627CC2;  // 0x6627b79 cmp rsi,rax ; 0x6627b7c je 0x6627CC2
    rcx = rdi;                         // 0x6627b82 mov rcx,rdi
    rdi = rax;                         // 0x6627b85 mov rdi,rax
    rdx = mem(rcx - 8);                // 0x6627b88 mov rdx,[rcx-8]
    if (rdx == 0) goto loc_6627b75;    // 0x6627b8c test rdx,rdx ; 0x6627b8f je 0x6627B75
    eax_val = mem32(rdx + 8);          // 0x6627b91 mov eax,[rdx+8]

loc_6627ba0:
    if (eax_val == 0) goto loc_6627b75; // 0x6627ba0 test eax,eax ; 0x6627ba2 je 0x6627B75
    r8d_val = eax_val + 1;             // 0x6627ba4 lea r8d,[rax+1]
    // 0x6627ba8 lock cmpxchg [rdx+8],r8d ; 0x6627bae jne 0x6627BA0
    if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(rdx + 8), r8d_val, eax_val) == eax_val) goto loc_6627ba0;
    r14 = mem(rdi);                    // 0x6627bb0 mov r14,[rdi]
    rbx = mem(rcx - 8);                // 0x6627bb3 mov rbx,[rcx-8]
    if (rbx == 0) goto loc_6627b70;    // 0x6627bb7 test rbx,rbx ; 0x6627bba je 0x6627B70
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) goto loc_6627b70; // 0x6627bbc lock dec [rbx+8] ; 0x6627bc0 jne 0x6627B70
    rax = mem(rbx);                    // 0x6627bc2 mov rax,[rbx]
    rax = mem(rax);                    // 0x6627bc5 mov rax,[rax]
    rcx = rbx;                         // 0x6627bc8 mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627bcb call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto loc_6627b70; // 0x6627bd1 lock dec [rbx+0xC] ; 0x6627bd5 jne 0x6627B70
    rax = mem(rbx);                    // 0x6627bd7 mov rax,[rbx]
    rax = mem(rax + 8);                // 0x6627bda mov rax,[rax+8]
    rcx = rbx;                         // 0x6627bde mov rcx,rbx
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627be1 call qword ptr [0xF99FFA0]
    goto loc_6627b70;                  // 0x6627be7 jmp 0x6627B70

loc_6627be9:
    // 0x6627be9..0x6627c56: vector capacity calculation
    rbx = rdi;                         // 0x6627be9 mov rbx,rdi
    rbx -= rsi;                        // 0x6627bec sub rbx,rsi
    rbx >>= 4;                         // 0x6627bef sar rbx,4
    if (rbx > 0x100) goto loc_6627c08; // 0x6627bf3 cmp rbx,0x100 ; 0x6627bfa ja 0x6627C08
    rax = rbp + 0x180;                 // 0x6627bfc lea rax,[rbp+0x180]
    r15 = rbx;                         // 0x6627c03 mov r15,rbx
    goto loc_6627c56;                  // 0x6627c06 jmp 0x6627C56

loc_6627c08:
    rax = rbx;                         // 0x6627c08 mov rax,rbx
    rax >>= 0x3C;                      // 0x6627c0b shr rax,0x3C
    if (rax != 0) goto loc_6627c42;    // 0x6627c0f jne 0x6627C42
    r14 = 0xEECC260;                   // 0x6627c11 lea r14,[0xEECC260]
    r15 = rbx;                         // 0x6627c18 mov r15,rbx

loc_6627c1b:
    rcx = r15;                         // 0x6627c1b mov rcx,r15
    rcx <<= 4;                         // 0x6627c1e shl rcx,4
    rdx = r14;                         // 0x6627c22 mov rdx,r14
    sub_e9425f0(reinterpret_cast<void*>(rcx), rdx, nullptr, nullptr); // 0x6627c25 call 0xE9425F0
    if (rax != 0) return 0x662E3E5;    // 0x6627c2a test rax,rax ; 0x6627c2d jne 0x662E3E5
    rax = r15;                         // 0x6627c33 mov rax,r15
    rax >>= 1;                         // 0x6627c36 shr rax,1
    if (r15 > 1) {                     // 0x6627c39 cmp r15,1 ; 0x6627c3d ja 0x6627C1B
        r15 = rax;
        goto loc_6627c1b;
    }
    r15 = rax;                         // 0x6627c40 mov r15,rax

loc_6627c42:
    rax = mem(kData_66232b0_c03_1233E1A8); // 0x6627c42 mov rax,[0x1233E1A8]
    r15 = 0x100;                       // 0x6627c49 mov r15d,0x100
    rax = rbp + 0x180;                 // 0x6627c4f lea rax,[rbp+0x180]

loc_6627c56:
    rbx++;                             // 0x6627c56 inc rbx
    frame(0x170) = rax;                // 0x6627c59 mov [rbp+0x170],rax
    frame(0x178) = r15;                // 0x6627c60 mov [rbp+0x178],r15
    mem(rbp + 0x28 + 0x0) = r15;       // 0x6627c67 mov [rsp+0x28],r15 (5th arg)
    mem(rbp + 0x20 + 0x0) = rax;       // 0x6627c6c mov [rsp+0x20],rax (4th arg)
    rcx = rbp + 0x11D0;                // 0x6627c71 lea rcx,[rbp+0x11D0]
    rdx = rsi;                         // 0x6627c78 mov rdx,rsi
    r8 = rdi;                          // 0x6627c7b mov r8,rdi
    r9 = rbx;                          // 0x6627c7e mov r9,rbx
    sub_6759740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr);     // 0x6627c81 call 0x6759740
    rsi = frame(0x11D0);               // 0x6627c86 mov rsi,[rbp+0x11D0]
    if (frame(0x178) < 0x101) goto loc_6627cbb; // 0x6627c8d cmp [rbp+0x178],0x101 ; 0x6627c98 jb 0x6627CBB
    rdx = frame(0x170);                // 0x6627c9a mov rdx,[rbp+0x170]
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6627ca1 mov rcx,[0x1233E1A8]
    if (rdx == 0) goto loc_6627cbb;    // 0x6627cab je 0x6627CBB
    rax = mem(rcx);                    // 0x6627cad mov rax,[rcx]
    rax = mem(rax + 0x10);             // 0x6627cb0 mov rax,[rax+0x10]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rdx), nullptr, nullptr, nullptr); // 0x6627cb4 call qword ptr [0xF99FFA0]

loc_6627cbb:
    // 0x6627cbb..0x6627d0f: vector iteration at this+0xBF0
    r15 = frame(0x1948);               // 0x6627cbb mov r15,[rbp+0x1948]
    rdi = mem(r12 + 0xBF0);            // 0x6627cc2 mov rdi,[r12+0xBF0]
    if (rsi == rdi) goto loc_6627d0f;  // 0x6627cca cmp rsi,rdi ; 0x6627ccd je 0x6627D0F
    rbx = rsi;                         // 0x6627ccf mov rbx,rsi
    goto loc_6627ce9;                  // 0x6627cd2 jmp 0x6627CE9

loc_6627ce0:
    rbx += 0x10;                       // 0x6627ce0 add rbx,0x10
    if (rbx == rdi) goto loc_6627d07;  // 0x6627ce4 cmp rbx,rdi ; 0x6627ce7 je 0x6627D07

loc_6627ce9:
    rcx = mem(rbx + 8);                // 0x6627ce9 mov rcx,[rbx+8]
    if (rcx == 0) goto loc_6627ce0;    // 0x6627ced test rcx,rcx ; 0x6627cf0 je 0x6627CE0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627ce0; // 0x6627cf2 lock dec [rcx+0xC] ; 0x6627cf6 jne 0x6627CE0
    rax = mem(rcx);                    // 0x6627cf8 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627cfb mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627cff call qword ptr [0xF99FFA0]
    goto loc_6627ce0;                  // 0x6627d05 jmp 0x6627CE0

loc_6627d07:
    mem(r12 + 0xBF0) = rsi;            // 0x6627d07 mov [r12+0xBF0],rsi

loc_6627d0f:
    // 0x6627d0f..0x6627d7e: call 0x88AD710, iterate vector at [rax+0x1310]
    rax = frame(0x19C8);               // 0x6627d0f mov rax,[rbp+0x19C8]
    rdi = mem(rax + 0x18);             // 0x6627d16 mov rdi,[rax+0x18]
    rcx = mem(rdi + 0x1308);           // 0x6627d1a mov rcx,[rdi+0x1308]
    rdx = mem(rdi + 0x1310);           // 0x6627d21 mov rdx,[rdi+0x1310]
    sub_88ad710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6627d28 call 0x88AD710
    rsi = rax;                         // 0x6627d2e mov rsi,rax
    rbx = mem(rdi + 0x1310);           // 0x6627d31 mov rbx,[rdi+0x1310]
    if (rax == rbx) goto loc_6627d7e;  // 0x6627d38 cmp rax,rbx ; 0x6627d3b je 0x6627D7E
    r14 = rsi;                         // 0x6627d3d mov r14,rsi
    goto loc_6627d59;                  // 0x6627d40 jmp 0x6627D59

loc_6627d50:
    r14 += 0x10;                       // 0x6627d50 add r14,0x10
    if (r14 == rbx) goto loc_6627d77;  // 0x6627d54 cmp r14,rbx ; 0x6627d57 je 0x6627D77

loc_6627d59:
    rcx = mem(r14 + 8);                // 0x6627d59 mov rcx,[r14+8]
    if (rcx == 0) goto loc_6627d50;    // 0x6627d5d test rcx,rcx ; 0x6627d60 je 0x6627D50
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627d50; // 0x6627d62 lock dec [rcx+0xC] ; 0x6627d66 jne 0x6627D50
    rax = mem(rcx);                    // 0x6627d68 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627d6b mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627d6f call qword ptr [0xF99FFA0]
    goto loc_6627d50;                  // 0x6627d75 jmp 0x6627D50

loc_6627d77:
    mem(rdi + 0x1310) = rsi;           // 0x6627d77 mov [rdi+0x1310],rsi

loc_6627d7e:
    // 0x6627d7e..0x6627e2f: clear global, iterate vector at rbp+0x1590
    mem32(kData_66232b0_c03_12A37DEC) = 0; // 0x6627d7e mov dword ptr [0x12A37DEC],0
    rsi = frame(0x1590);               // 0x6627d88 mov rsi,[rbp+0x1590]
    if (rsi == 0) return 0x6627E2F;    // 0x6627d8f test rsi,rsi ; 0x6627d92 je 0x6627E2F
    rdi = frame(0x1598);               // 0x6627d98 mov rdi,[rbp+0x1598]
    if (rsi != rdi) goto loc_6627db9;  // 0x6627d9f cmp rsi,rdi ; 0x6627da2 jne 0x6627DB9
    return 0x6627DF8;                  // 0x6627da4 jmp 0x6627DF8

loc_6627db0:
    rsi += 0x18;                       // 0x6627db0 add rsi,0x18
    if (rsi == rdi) goto loc_6627df1;  // 0x6627db4 cmp rsi,rdi ; 0x6627db7 je 0x6627DF1

loc_6627db9:
    rcx = mem(rsi + 0x10);             // 0x6627db9 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627dbd test rcx,rcx ; 0x6627dc0 je 0x6627DD3
        rax = mem(rcx);                // 0x6627dc2 mov rax,[rcx]
        rax = mem(rax);                // 0x6627dc5 mov rax,[rax]
        rdx = 1;                       // 0x6627dc8 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627dcd call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627dd3 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627db0;    // 0x6627dd7 test rcx,rcx ; 0x6627dda je 0x6627DB0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627db0; // 0x6627ddc lock dec [rcx+0xC] ; 0x6627de0 jne 0x6627DB0
    rax = mem(rcx);                    // 0x6627de2 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627de5 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627de9 call qword ptr [0xF99FFA0]
    goto loc_6627db0;                  // 0x6627def jmp 0x6627DB0

loc_6627df1:
    rsi = frame(0x1590);               // 0x6627df1 mov rsi,[rbp+0x1590]

loc_6627df8:
    rdx = frame(0x15A0);               // 0x6627df8 mov rdx,[rbp+0x15A0]
    rdx -= rsi;                        // 0x6627dff sub rdx,rsi
    if (rdx < 0x1000) goto loc_6627e27; // 0x6627e02 cmp rdx,0x1000 ; 0x6627e09 jb 0x6627E27
    rax = mem(rsi - 8);                // 0x6627e0b mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627e0f add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627e13 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627e16 cmp rsi,0x20 ; 0x6627e1a jae 0x662DA3F
    rdx += 0x27;                       // 0x6627e20 add rdx,0x27
    rsi = rax;                         // 0x6627e24 mov rsi,rax

loc_6627e27:
    rcx = rsi;                         // 0x6627e27 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627e2a call 0xE935700

    return 0x6627E2F;

// ================================================================ 0x6627E2F..0x662814F
// Vector iterations at rbp+0x16C0, 0x16A0, 0x1680, 0x1760, 0x1780, 0x1930
// All follow same pattern: iterate elements, release refcounts, free buffer if >=0x1000

loc_6627E2F:
    // 0x6627E2F..0x6627ECF: vector at rbp+0x16C0
    rsi = frame(0x16C0);               // 0x6627E2F mov rsi,[rbp+0x16C0]
    if (rsi == 0) goto loc_6627ECF;    // 0x6627E36 test rsi,rsi ; 0x6627E39 je 0x6627ECF
    rdi = frame(0x16C8);               // 0x6627E3F mov rdi,[rbp+0x16C8]
    if (rsi != rdi) goto loc_6627E59;  // 0x6627E46 cmp rsi,rdi ; 0x6627E49 jne 0x6627E59
    goto loc_6627E98;                  // 0x6627E4B jmp 0x6627E98

loc_6627E50:
    rsi += 0x18;                       // 0x6627E50 add rsi,0x18
    if (rsi == rdi) goto loc_6627E91;  // 0x6627E54 cmp rsi,rdi ; 0x6627E57 je 0x6627E91

loc_6627E59:
    rcx = mem(rsi + 0x10);             // 0x6627E59 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627E5D test rcx,rcx ; 0x6627E60 je 0x6627E73
        rax = mem(rcx);                // 0x6627E62 mov rax,[rcx]
        rax = mem(rax);                // 0x6627E65 mov rax,[rax]
        rdx = 1;                       // 0x6627E68 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627E6D call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627E73 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627E50;    // 0x6627E77 test rcx,rcx ; 0x6627E7A je 0x6627E50
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627E50; // 0x6627E7C lock dec [rcx+0xC] ; 0x6627E80 jne 0x6627E50
    rax = mem(rcx);                    // 0x6627E82 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627E85 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627E89 call qword ptr [0xF99FFA0]
    goto loc_6627E50;                  // 0x6627E8F jmp 0x6627E50

loc_6627E91:
    rsi = frame(0x16C0);               // 0x6627E91 mov rsi,[rbp+0x16C0]

loc_6627E98:
    rdx = frame(0x16D0);               // 0x6627E98 mov rdx,[rbp+0x16D0]
    rdx -= rsi;                        // 0x6627E9F sub rdx,rsi
    if (rdx < 0x1000) goto loc_6627EC7; // 0x6627EA2 cmp rdx,0x1000 ; 0x6627EA9 jb 0x6627EC7
    rax = mem(rsi - 8);                // 0x6627EAB mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627EAF add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627EB3 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627EB6 cmp rsi,0x20 ; 0x6627EBA jae 0x662DA3F
    rdx += 0x27;                       // 0x6627EC0 add rdx,0x27
    rsi = rax;                         // 0x6627EC4 mov rsi,rax

loc_6627EC7:
    rcx = rsi;                         // 0x6627EC7 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627ECA call 0xE935700

loc_6627ECF:
    // 0x6627ECF..0x6627F6F: vector at rbp+0x16A0
    rsi = frame(0x16A0);               // 0x6627ECF mov rsi,[rbp+0x16A0]
    if (rsi == 0) goto loc_6627F6F;    // 0x6627ED6 test rsi,rsi ; 0x6627ED9 je 0x6627F6F
    rdi = frame(0x16A8);               // 0x6627EDF mov rdi,[rbp+0x16A8]
    if (rsi != rdi) goto loc_6627EF9;  // 0x6627EE6 cmp rsi,rdi ; 0x6627EE9 jne 0x6627EF9
    goto loc_6627F38;                  // 0x6627EEB jmp 0x6627F38

loc_6627EF0:
    rsi += 0x18;                       // 0x6627EF0 add rsi,0x18
    if (rsi == rdi) goto loc_6627F31;  // 0x6627EF4 cmp rsi,rdi ; 0x6627EF7 je 0x6627F31

loc_6627EF9:
    rcx = mem(rsi + 0x10);             // 0x6627EF9 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627EFD test rcx,rcx ; 0x6627F00 je 0x6627F13
        rax = mem(rcx);                // 0x6627F02 mov rax,[rcx]
        rax = mem(rax);                // 0x6627F05 mov rax,[rax]
        rdx = 1;                       // 0x6627F08 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627F0D call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627F13 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627EF0;    // 0x6627F17 test rcx,rcx ; 0x6627F1A je 0x6627EF0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627EF0; // 0x6627F1C lock dec [rcx+0xC] ; 0x6627F20 jne 0x6627EF0
    rax = mem(rcx);                    // 0x6627F22 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627F25 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627F29 call qword ptr [0xF99FFA0]
    goto loc_6627EF0;                  // 0x6627F2F jmp 0x6627EF0

loc_6627F31:
    rsi = frame(0x16A0);               // 0x6627F31 mov rsi,[rbp+0x16A0]

loc_6627F38:
    rdx = frame(0x16B0);               // 0x6627F38 mov rdx,[rbp+0x16B0]
    rdx -= rsi;                        // 0x6627F3F sub rdx,rsi
    if (rdx < 0x1000) goto loc_6627F67; // 0x6627F42 cmp rdx,0x1000 ; 0x6627F49 jb 0x6627F67
    rax = mem(rsi - 8);                // 0x6627F4B mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627F4F add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627F53 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627F56 cmp rsi,0x20 ; 0x6627F5A jae 0x662DA3F
    rdx += 0x27;                       // 0x6627F60 add rdx,0x27
    rsi = rax;                         // 0x6627F64 mov rsi,rax

loc_6627F67:
    rcx = rsi;                         // 0x6627F67 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x6627F6A call 0xE935700

loc_6627F6F:
    // 0x6627F6F..0x662800F: vector at rbp+0x1680
    rsi = frame(0x1680);               // 0x6627F6F mov rsi,[rbp+0x1680]
    if (rsi == 0) goto loc_662800F;    // 0x6627F76 test rsi,rsi ; 0x6627F79 je 0x662800F
    rdi = frame(0x1688);               // 0x6627F7F mov rdi,[rbp+0x1688]
    if (rsi != rdi) goto loc_6627F99;  // 0x6627F86 cmp rsi,rdi ; 0x6627F89 jne 0x6627F99
    goto loc_6627FD8;                  // 0x6627F8B jmp 0x6627FD8

loc_6627F90:
    rsi += 0x18;                       // 0x6627F90 add rsi,0x18
    if (rsi == rdi) goto loc_6627FD1;  // 0x6627F94 cmp rsi,rdi ; 0x6627F97 je 0x6627FD1

loc_6627F99:
    rcx = mem(rsi + 0x10);             // 0x6627F99 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x6627F9D test rcx,rcx ; 0x6627FA0 je 0x6627FB3
        rax = mem(rcx);                // 0x6627FA2 mov rax,[rcx]
        rax = mem(rax);                // 0x6627FA5 mov rax,[rax]
        rdx = 1;                       // 0x6627FA8 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6627FAD call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6627FB3 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6627F90;    // 0x6627FB7 test rcx,rcx ; 0x6627FBA je 0x6627F90
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6627F90; // 0x6627FBC lock dec [rcx+0xC] ; 0x6627FC0 jne 0x6627F90
    rax = mem(rcx);                    // 0x6627FC2 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6627FC5 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6627FC9 call qword ptr [0xF99FFA0]
    goto loc_6627F90;                  // 0x6627FCF jmp 0x6627F90

loc_6627FD1:
    rsi = frame(0x1680);               // 0x6627FD1 mov rsi,[rbp+0x1680]

loc_6627FD8:
    rdx = frame(0x1690);               // 0x6627FD8 mov rdx,[rbp+0x1690]
    rdx -= rsi;                        // 0x6627FDF sub rdx,rsi
    if (rdx < 0x1000) goto loc_6628007; // 0x6627FE2 cmp rdx,0x1000 ; 0x6627FE9 jb 0x6628007
    rax = mem(rsi - 8);                // 0x6627FEB mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x6627FEF add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6627FF3 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6627FF6 cmp rsi,0x20 ; 0x6627FFA jae 0x662DA3F
    rdx += 0x27;                       // 0x6628000 add rdx,0x27
    rsi = rax;                         // 0x6628004 mov rsi,rax

loc_6628007:
    rcx = rsi;                         // 0x6628007 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662800A call 0xE935700

loc_662800F:
    // 0x662800F..0x66280AF: vector at rbp+0x1760
    rsi = frame(0x1760);               // 0x662800F mov rsi,[rbp+0x1760]
    if (rsi == 0) goto loc_66280AF;    // 0x6628016 test rsi,rsi ; 0x6628019 je 0x66280AF
    rdi = frame(0x1768);               // 0x662801F mov rdi,[rbp+0x1768]
    if (rsi != rdi) goto loc_6628039;  // 0x6628026 cmp rsi,rdi ; 0x6628029 jne 0x6628039
    goto loc_6628078;                  // 0x662802B jmp 0x6628078

loc_6628030:
    rsi += 0x18;                       // 0x6628030 add rsi,0x18
    if (rsi == rdi) goto loc_6628071;  // 0x6628034 cmp rsi,rdi ; 0x6628037 je 0x6628071

loc_6628039:
    rcx = mem(rsi + 0x10);             // 0x6628039 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x662803D test rcx,rcx ; 0x6628040 je 0x6628053
        rax = mem(rcx);                // 0x6628042 mov rax,[rcx]
        rax = mem(rax);                // 0x6628045 mov rax,[rax]
        rdx = 1;                       // 0x6628048 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662804D call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x6628053 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_6628030;    // 0x6628057 test rcx,rcx ; 0x662805A je 0x6628030
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_6628030; // 0x662805C lock dec [rcx+0xC] ; 0x6628060 jne 0x6628030
    rax = mem(rcx);                    // 0x6628062 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628065 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628069 call qword ptr [0xF99FFA0]
    goto loc_6628030;                  // 0x662806F jmp 0x6628030

loc_6628071:
    rsi = frame(0x1760);               // 0x6628071 mov rsi,[rbp+0x1760]

loc_6628078:
    rdx = frame(0x1770);               // 0x6628078 mov rdx,[rbp+0x1770]
    rdx -= rsi;                        // 0x662807F sub rdx,rsi
    if (rdx < 0x1000) goto loc_66280A7; // 0x6628082 cmp rdx,0x1000 ; 0x6628089 jb 0x66280A7
    rax = mem(rsi - 8);                // 0x662808B mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x662808F add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6628093 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6628096 cmp rsi,0x20 ; 0x662809A jae 0x662DA3F
    rdx += 0x27;                       // 0x66280A0 add rdx,0x27
    rsi = rax;                         // 0x66280A4 mov rsi,rax

loc_66280A7:
    rcx = rsi;                         // 0x66280A7 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66280AA call 0xE935700

loc_66280AF:
    // 0x66280AF..0x662814F: vector at rbp+0x1930
    rsi = frame(0x1930);               // 0x66280AF mov rsi,[rbp+0x1930]
    if (rsi == 0) goto loc_662814F;    // 0x66280B6 test rsi,rsi ; 0x66280B9 je 0x662814F
    rdi = frame(0x1938);               // 0x66280BF mov rdi,[rbp+0x1938]
    if (rsi != rdi) goto loc_66280D9;  // 0x66280C6 cmp rsi,rdi ; 0x66280C9 jne 0x66280D9
    goto loc_6628118;                  // 0x66280CB jmp 0x6628118

loc_66280D0:
    rsi += 0x18;                       // 0x66280D0 add rsi,0x18
    if (rsi == rdi) goto loc_6628111;  // 0x66280D4 cmp rsi,rdi ; 0x66280D7 je 0x6628111

loc_66280D9:
    rcx = mem(rsi + 0x10);             // 0x66280D9 mov rcx,[rsi+0x10]
    if (rcx != 0) {                    // 0x66280DD test rcx,rcx ; 0x66280E0 je 0x66280F3
        rax = mem(rcx);                // 0x66280E2 mov rax,[rcx]
        rax = mem(rax);                // 0x66280E5 mov rax,[rax]
        rdx = 1;                       // 0x66280E8 mov edx,1
        reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66280ED call qword ptr [0xF99FFA0]
    }
    rcx = mem(rsi + 8);                // 0x66280F3 mov rcx,[rsi+8]
    if (rcx == 0) goto loc_66280D0;    // 0x66280F7 test rcx,rcx ; 0x66280FA je 0x66280D0
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rcx + 0xC)) != 0) goto loc_66280D0; // 0x66280FC lock dec [rcx+0xC] ; 0x6628100 jne 0x66280D0
    rax = mem(rcx);                    // 0x6628102 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628105 mov rax,[rax+8]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628109 call qword ptr [0xF99FFA0]
    goto loc_66280D0;                  // 0x662810F jmp 0x66280D0

loc_6628111:
    rsi = frame(0x1930);               // 0x6628111 mov rsi,[rbp+0x1930]

loc_6628118:
    rdx = frame(0x1940);               // 0x6628118 mov rdx,[rbp+0x1940]
    rdx -= rsi;                        // 0x662811F sub rdx,rsi
    if (rdx < 0x1000) goto loc_6628147; // 0x6628122 cmp rdx,0x1000 ; 0x6628129 jb 0x6628147
    rax = mem(rsi - 8);                // 0x662812B mov rax,[rsi-8]
    rsi += 0xFFFFFFFFFFFFFFF8;         // 0x662812F add rsi,0xFFFFFFFFFFFFFFF8
    rsi -= rax;                        // 0x6628133 sub rsi,rax
    if (rsi >= 0x20) return 0x662DA3F; // 0x6628136 cmp rsi,0x20 ; 0x662813A jae 0x662DA3F
    rdx += 0x27;                       // 0x6628140 add rdx,0x27
    rsi = rax;                         // 0x6628144 mov rsi,rax

loc_6628147:
    rcx = rsi;                         // 0x6628147 mov rcx,rsi
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x662814A call 0xE935700

loc_662814F:
    // 0x662814F..0x66283CD: screenshot texture setup
    frame_byte(0x1878) = 0;            // 0x662814F mov byte ptr [rbp+0x1878],0
    rax = frame(0x1998);               // 0x6628156 mov rax,[rbp+0x1998]
    rax = mem(rax + 0x70);             // 0x662815D mov rax,[rax+0x70]
    if (rax == 0) goto loc_66283CD;    // 0x6628161 test rax,rax ; 0x6628164 je 0x66283CD
    xmm0 = *reinterpret_cast<__m128d*>(rax + 0x18); // 0x6628166 movupd xmm0,[rax+0x18]
    *reinterpret_cast<__m128d*>(rbp + 0x11D0) = xmm0; // 0x662816E movapd [rbp+0x11D0],xmm0
    edi_val = mem32(rax + 0x28);       // 0x6628177 mov edi,[rax+0x28]
    *reinterpret_cast<__m128d*>(rbp + 0x170) = xmm0; // 0x662817A movapd [rbp+0x170],xmm0
    frame_dword(0x180) = edi_val;      // 0x6628182 mov [rbp+0x180],edi
    frame_dword(0x184) = 1;            // 0x6628188 mov dword ptr [rbp+0x184],1
    rax = 0x68736E6565726353;          // 0x662818E mov rax,0x68736E6565726353 ("Screen" reversed)
    mem(rbp + 0x188) = rax;            // 0x6628198 mov [rbp+0x188],rax
    mem(rbp + 0x190) = 0x746F;         // 0x662819F mov qword ptr [rbp+0x190],0x746F ("ot")
    mem(rbp + 0x198) = 0xA;            // 0x66281A6 mov qword ptr [rbp+0x198],0xA
    mem(rbp + 0x1A0) = 0xF;            // 0x66281AD mov qword ptr [rbp+0x1A0],0xF
    rdx = rbp + 0x15B0;                // 0x66281B4 lea rdx,[rbp+0x15B0]
    r8 = rbp + 0x170;                  // 0x66281BB lea r8,[rbp+0x170]
    rcx = r15;                         // 0x66281C2 mov rcx,r15
    sub_5ab9970(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8)); // 0x66281C5 call 0x5AB9970
    rax = frame(0x15B0);               // 0x66281CA mov rax,[rbp+0x15B0]
    rsi = frame(0x15B8);               // 0x66281D1 mov rsi,[rbp+0x15B8]
    xmm0 = _mm_setzero_pd();           // 0x66281D8 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x15B0) = xmm0; // 0x66281DC movapd [rbp+0x15B0],xmm0
    xmm1 = *reinterpret_cast<__m128d*>(rbp + 0x11D0); // 0x66281E4 movapd xmm1,[rbp+0x11D0]
    *reinterpret_cast<__m128d*>(rbp + 0x1420) = xmm1; // 0x66281EC movapd [rbp+0x1420],xmm1
    *reinterpret_cast<__m128d*>(rbp + 0x1850) = xmm0; // 0x66281F4 movapd [rbp+0x1850],xmm0
    if (rsi == 0) goto loc_6628318;    // 0x66281FC test rsi,rsi ; 0x66281FF je 0x6628318
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rsi + 8)); // 0x6628201 lock inc dword ptr [rsi+8]
    mem(rbp + 0x1850) = rax;           // 0x6628205 mov [rbp+0x1850],rax
    mem(rbp + 0x1858) = rsi;           // 0x662820C mov [rbp+0x1858],rsi
    xmm0 = *reinterpret_cast<__m128d*>(rbp + 0x1420); // 0x6628213 movapd xmm0,[rbp+0x1420]
    *reinterpret_cast<__m128d*>(rbp + 0x1860) = xmm0; // 0x662821B movapd [rbp+0x1860],xmm0
    frame_dword(0x1870) = edi_val;     // 0x6628223 mov [rbp+0x1870],edi
    frame_dword(0x1874) = 1;           // 0x6628229 mov dword ptr [rbp+0x1874],1
    frame_byte(0x1878) = 1;            // 0x662822F mov byte ptr [rbp+0x1878],1
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628351; // 0x6628235 lock dec [rsi+8] ; 0x6628239 jne 0x6628351
    rax = mem(rsi);                    // 0x662823B mov rax,[rsi]
    rax = mem(rax);                    // 0x662823E mov rax,[rax]
    rcx = rsi;                         // 0x6628241 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628244 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628351; // 0x662824A lock dec [rsi+0xC] ; 0x662824E jne 0x6628351
    rax = mem(rsi);                    // 0x6628250 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x6628253 mov rax,[rax+8]
    rcx = rsi;                         // 0x6628256 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628259 call qword ptr [0xF99FFA0]
    goto loc_6628351;                  // 0x662825F jmp 0x6628351

loc_6628318:
    mem(rbp + 0x1850) = rax;           // 0x6628318 mov [rbp+0x1850],rax
    mem(rbp + 0x1858) = 0;             // 0x662831F mov qword ptr [rbp+0x1858],0
    xmm0 = *reinterpret_cast<__m128d*>(rbp + 0x11D0); // 0x6628326 movapd xmm0,[rbp+0x11D0]
    *reinterpret_cast<__m128d*>(rbp + 0x1860) = xmm0; // 0x662832E movapd [rbp+0x1860],xmm0
    frame_dword(0x1870) = edi_val;     // 0x6628336 mov [rbp+0x1870],edi
    frame_dword(0x1874) = 1;           // 0x662833C mov dword ptr [rbp+0x1874],1
    frame_byte(0x1878) = 1;            // 0x6628342 mov byte ptr [rbp+0x1878],1

loc_6628351:
    rsi = frame(0x15B8);               // 0x6628351 mov rsi,[rbp+0x15B8]
    if (rsi == 0) goto loc_6628388;    // 0x6628358 test rsi,rsi ; 0x662835B je 0x6628388
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628388; // 0x662835D lock dec [rsi+8] ; 0x6628361 jne 0x6628388
    rax = mem(rsi);                    // 0x6628363 mov rax,[rsi]
    rax = mem(rax);                    // 0x6628366 mov rax,[rax]
    rcx = rsi;                         // 0x6628369 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x662836C call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628388; // 0x6628372 lock dec [rsi+0xC] ; 0x6628376 jne 0x6628388
    rax = mem(rsi);                    // 0x6628378 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x662837B mov rax,[rax+8]
    rcx = rsi;                         // 0x662837E mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628382 call qword ptr [0xF99FFA0]

loc_6628388:
    rax = mem(rbp + 0x1A0);            // 0x6628388 mov rax,[rbp+0x1A0]
    if (rax < 0x10) goto loc_66283CD;  // 0x662838F cmp rax,0x10 ; 0x6628393 jb 0x66283CD
    rcx = mem(rbp + 0x188);            // 0x6628395 mov rcx,[rbp+0x188]
    rdx = rax + 1;                     // 0x662839C lea rdx,[rax+1]
    if (rdx < 0x1000) goto loc_66283C8; // 0x66283A0 cmp rdx,0x1000 ; 0x66283A7 jb 0x66283C8
    r8 = mem(rcx - 8);                 // 0x66283A9 mov r8,[rcx-8]
    rcx += 0xFFFFFFFFFFFFFFF8;         // 0x66283AD add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                         // 0x66283B1 sub rcx,r8
    if (rcx >= 0x20) return 0x662DA3F; // 0x66283B4 cmp rcx,0x20 ; 0x66283B8 jae 0x662DA3F
    rax += 0x28;                       // 0x66283BE add rax,0x28
    rdx = rax;                         // 0x66283C2 mov rdx,rax
    rcx = r8;                          // 0x66283C5 mov rcx,r8

loc_66283C8:
    sub_e935700(reinterpret_cast<void*>(rcx)); // 0x66283C8 call 0xE935700

loc_66283CD:
    // 0x66283CD..0x6628654: "RenderDragon Screenshot Texture" setup
    rax = kData_66232b0_c03_F5C6F05;   // 0x66283CD lea rax,[0xF5C6F05]
    mem(rbp + 0x11C0) = rax;           // 0x66283D4 mov [rbp+0x11C0],rax
    mem(rbp + 0x11C8) = 0x1F;          // 0x66283DB mov qword ptr [rbp+0x11C8],0x1F
    rdx = rbp + 0x11C0;                // 0x66283E6 lea rdx,[rbp+0x11C0]
    rcx = r15;                         // 0x66283ED mov rcx,r15
    sub_6622610(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66283F0 call 0x6622610
    xmm0 = _mm_setzero_pd();           // 0x66283F6 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1930) = xmm0; // 0x66283FA movapd [rbp+0x1930],xmm0
    r12 = frame(0x19D0);               // 0x6628402 mov r12,[rbp+0x19D0]
    rax = mem(r12);                    // 0x6628409 mov rax,[r12]
    rax = mem(rax + 0x10);             // 0x662840D mov rax,[rax+0x10]
    rdx = rbp + 0x1420;                // 0x6628411 lea rdx,[rbp+0x1420]
    rcx = r12;                         // 0x6628418 mov rcx,r12
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x662841B call qword ptr [0xF99FFA0]
    frame_dword(0x17A0) = 0;           // 0x6628421 mov dword ptr [rbp+0x17A0],0
    eax_val = mem32(r12 + 0x6EA);      // 0x662842C mov eax,[r12+0x6EA]
    frame_dword(0x17A4) = eax_val;     // 0x6628434 mov [rbp+0x17A4],eax
    rsi = 0x3C0;                       // 0x662843A mov esi,0x3C0
    rsi += mem32(r12 + 0x20);          // 0x662843F add rsi,[r12+0x20]
    eax_val = mem32(kData_66232b0_c03_12ADF818); // 0x6628444 mov eax,[0x12ADF818]
    eax_val -= 9;                      // 0x662844A add eax,0xFFFFFFF7
    uint8_t bl = (eax_val < 0xFFFFFFFE); // 0x662844D cmp eax,0xFFFFFFFE ; 0x6628450 setb bl
    rax = mem(r12 + 0x28);             // 0x6628453 mov rax,[r12+0x28]
    r8 = mem(r12 + 0xF0);              // 0x6628458 mov r8,[r12+0xF0]
    rcx = mem(rax + 0x10);             // 0x6628460 mov rcx,[rax+0x10]
    rdx = rbp + 0x170;                 // 0x6628464 lea rdx,[rbp+0x170]
    sub_6637830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8),
                nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr); // 0x662846B call 0x6637830
    frame_byte(0x1560) = 0;            // 0x6628471 mov byte ptr [rbp+0x1560],0
    if (mem8(r12 + 0x8D8) != 1) goto loc_6628508; // 0x6628478 cmp byte ptr [r12+0x8D8],1 ; 0x6628481 jne 0x6628508
    xmm0 = _mm_setzero_pd();           // 0x6628487 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1540) = xmm0; // 0x662848B movapd [rbp+0x1540],xmm0
    rax = mem(r12 + 0x8C0);            // 0x6628493 mov rax,[r12+0x8C0]
    if (rax == 0) goto loc_66284AE;    // 0x662849B test rax,rax ; 0x662849E je 0x66284AE
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x66284A0 lock inc dword ptr [rax+8]
    rax = mem(r12 + 0x8C0);            // 0x66284A4 mov rax,[r12+0x8C0]
    goto loc_66284B0;                  // 0x66284AC jmp 0x66284B0

loc_66284AE:
    rax = 0;                           // 0x66284AE xor eax,eax

loc_66284B0:
    rcx = mem(r12 + 0x8B8);            // 0x66284B0 mov rcx,[r12+0x8B8]
    mem(rbp + 0x1540) = rcx;           // 0x66284B8 mov [rbp+0x1540],rcx
    mem(rbp + 0x1548) = rax;           // 0x66284BF mov [rbp+0x1548],rax
    *reinterpret_cast<__m128d*>(rbp + 0x1550) = xmm0; // 0x66284C6 movapd [rbp+0x1550],xmm0
    rax = mem(r12 + 0x8D0);            // 0x66284CE mov rax,[r12+0x8D0]
    if (rax == 0) goto loc_66284E9;    // 0x66284D6 test rax,rax ; 0x66284D9 je 0x66284E9
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x66284DB lock inc dword ptr [rax+8]
    rax = mem(r12 + 0x8D0);            // 0x66284DF mov rax,[r12+0x8D0]
    goto loc_66284EB;                  // 0x66284E7 jmp 0x66284EB

loc_66284E9:
    rax = 0;                           // 0x66284E9 xor eax,eax

loc_66284EB:
    rcx = mem(r12 + 0x8C8);            // 0x66284EB mov rcx,[r12+0x8C8]
    mem(rbp + 0x1550) = rcx;           // 0x66284F3 mov [rbp+0x1550],rcx
    mem(rbp + 0x1558) = rax;           // 0x66284FA mov [rbp+0x1558],rax
    frame_byte(0x1560) = 1;            // 0x6628501 mov byte ptr [rbp+0x1560],1

loc_6628508:
    frame_dword(0x1880) = 0;           // 0x6628508 mov dword ptr [rbp+0x1880],0
    eax_val = mem32(r12 + 0x6EA);      // 0x6628512 mov eax,[r12+0x6EA]
    frame_dword(0x1884) = eax_val;     // 0x662851A mov [rbp+0x1884],eax
    rax = mem(r12 + 0x20);             // 0x6628520 mov rax,[r12+0x20]
    rcx = mem(r12 + 0x28);             // 0x6628525 mov rcx,[r12+0x28]
    rdi = mem(rcx + 0x18);             // 0x662852A mov rdi,[rcx+0x18]
    r14 = mem(rax + 0x3A8);            // 0x662852E mov r14,[rax+0x3A8]
    r15 = mem(r12 + 0x888);            // 0x6628535 mov r15,[r12+0x888]
    rax = mem(r12);                    // 0x662853D mov rax,[r12]
    rax = mem(rax + 0x1B0);            // 0x6628541 mov rax,[rax+0x1B0]
    r8 = mem(kData_66232b0_c03_F99FFA0); // 0x6628548 mov r8,[0xF99FFA0]
    frame_byte(0x19B6) = 1;            // 0x662854F mov byte ptr [rbp+0x19B6],1
    r13 = rbp + 0x15B0;                // 0x6628556 lea r13,[rbp+0x15B0]
    rcx = r12;                         // 0x662855D mov rcx,r12
    rdx = r13;                         // 0x6628560 mov rdx,r13
    reinterpret_cast<cfg_guard_fn>(r8)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x6628563 call r8
    rax = r12 + 0x8A0;                 // 0x6628567 lea rax,[r12+0x8A0]
    rcx = rdi + 0x1308;                // 0x662856F lea rcx,[rdi+0x1308]
    rdi += 0xBE8;                      // 0x6628576 add rdi,0xBE8
    rdx = mem(r12 + 0x358);            // 0x662857D mov rdx,[r12+0x358]
    r8 = rdx + 0xCB8;                  // 0x6628585 lea r8,[rdx+0xCB8]
    rdx += 0x980;                      // 0x662858C add rdx,0x980
    frame_byte(0x19B6) = 0;            // 0x6628593 mov byte ptr [rbp+0x19B6],0
    // Stack args for 0xBBD3A90 (10 args on stack)
    mem(rbp + 0x80 + 0x0) = rdx;       // 0x662859A mov [rsp+0x80],rdx
    mem(rbp + 0x78 + 0x0) = r8;        // 0x66285A2 mov [rsp+0x78],r8
    mem(rbp + 0x70 + 0x0) = r13;       // 0x66285A7 mov [rsp+0x70],r13
    mem(rbp + 0x68 + 0x0) = rcx;       // 0x66285AC mov [rsp+0x68],rcx
    mem(rbp + 0x60 + 0x0) = r15;       // 0x66285B1 mov [rsp+0x60],r15
    mem(rbp + 0x58 + 0x0) = r14;       // 0x66285B6 mov [rsp+0x58],r14
    mem(rbp + 0x50 + 0x0) = rdi;       // 0x66285BB mov [rsp+0x50],rdi
    rcx = rbp + 0x1880;                // 0x66285C0 lea rcx,[rbp+0x1880]
    mem(rbp + 0x48 + 0x0) = rcx;       // 0x66285C7 mov [rsp+0x48],rcx
    rcx = rbp + 0x1540;                // 0x66285CC lea rcx,[rbp+0x1540]
    mem(rbp + 0x40 + 0x0) = rcx;       // 0x66285D3 mov [rsp+0x40],rcx
    rcx = rbp + 0x170;                 // 0x66285D8 lea rcx,[rbp+0x170]
    mem(rbp + 0x38 + 0x0) = rcx;       // 0x66285DF mov [rsp+0x38],rcx
    mem(rbp + 0x30 + 0x0) = bl;        // 0x66285E4 mov [rsp+0x30],bl
    mem(rbp + 0x28 + 0x0) = rsi;       // 0x66285E8 mov [rsp+0x28],rsi
    rax = mem(r12 + 0x8A0);            // 0x66285ED mov rax,[r12+0x8A0]
    mem(rbp + 0x20 + 0x0) = rax;       // 0x66285F2 mov [rsp+0x20],rax
    rcx = rbp + 0x11D0;                // 0x66285F9 lea rcx,[rbp+0x11D0]
    rdx = rbp + 0x17A0;                // 0x6628600 lea rdx,[rbp+0x17A0]
    r8 = rbp + 0x1950;                 // 0x6628607 lea r8,[rbp+0x1950]
    r9 = rbp + 0x1910;                 // 0x662860E lea r9,[rbp+0x1910]
    sub_bbd3a90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                nullptr, nullptr, nullptr, nullptr, nullptr, nullptr); // 0x662860E call 0xBBD3A90
    if (frame_byte(0x1A8) != 3) goto loc_6628654; // 0x6628614 cmp byte ptr [rbp+0x1A8],3 ; 0x662861B jne 0x6628654
    rsi = mem(rbp + 0x1A0);            // 0x662861D mov rsi,[rbp+0x1A0]
    if (rsi == 0) goto loc_6628654;    // 0x6628624 test rsi,rsi ; 0x6628627 je 0x6628654
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628654; // 0x6628629 lock dec [rsi+8] ; 0x662862D jne 0x6628654
    rax = mem(rsi);                    // 0x662862F mov rax,[rsi]
    rax = mem(rax);                    // 0x6628632 mov rax,[rax]
    rcx = rsi;                         // 0x6628635 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628638 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628654; // 0x662863E lock dec [rsi+0xC] ; 0x6628642 jne 0x6628654
    rax = mem(rsi);                    // 0x6628644 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x6628647 mov rax,[rax+8]
    rcx = rsi;                         // 0x662864B mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x662864E call qword ptr [0xF99FFA0]

loc_6628654:
    // 0x6628654..0x66286B5: iterate vector at rbp+0x178
    rdi = frame(0x178);                // 0x6628654 mov rdi,[rbp+0x178]
    if (rdi == 0) goto loc_66286B5;    // 0x662865B test rdi,rdi ; 0x662865E je 0x66286B5
    rbx = frame(0x180);                // 0x6628660 mov rbx,[rbp+0x180]
    goto loc_6628674;                  // 0x6628667 jmp 0x6628674

loc_6628670:
    rdi += 0x28;                       // 0x6628670 add rdi,0x28

loc_6628674:
    if (rdi == rbx) goto loc_66286B5;  // 0x6628674 cmp rdi,rbx ; 0x6628677 je 0x66286B5
    if (mem8(rdi + 0x18) != 2) goto loc_6628670; // 0x6628679 cmp byte ptr [rdi+0x18],2 ; 0x662867D jne 0x6628670
    rsi = mem(rdi + 8);                // 0x662867F mov rsi,[rdi+8]
    if (rsi == 0) goto loc_6628670;    // 0x6628683 test rsi,rsi ; 0x6628686 je 0x6628670
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_6628670; // 0x6628688 lock dec [rsi+8] ; 0x662868C jne 0x6628670
    rax = mem(rsi);                    // 0x662868E mov rax,[rsi]
    rax = mem(rax);                    // 0x6628691 mov rax,[rax]
    rcx = rsi;                         // 0x6628694 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628697 call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_6628670; // 0x662869D lock dec [rsi+0xC] ; 0x66286A1 jne 0x6628670
    rax = mem(rsi);                    // 0x66286A3 mov rax,[rsi]
    rax = mem(rax + 8);                // 0x66286A6 mov rax,[rax+8]
    rcx = rsi;                         // 0x66286A9 mov rcx,rsi
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x66286AD call qword ptr [0xF99FFA0]
    goto loc_6628670;                  // 0x66286B3 jmp 0x6628670

loc_66286B5:
    // 0x66286B5..0x662875A: frame-renderer setup
    rdx = frame(0x1998);               // 0x66286B5 mov rdx,[rbp+0x1998]
    rax = rdx + 0x68;                  // 0x66286BC lea rax,[rdx+0x68]
    rcx = frame(0x19D0);               // 0x66286C0 mov rcx,[rbp+0x19D0]
    rcx += 0x36C;                      // 0x66286C7 add rcx,0x36C
    if (mem8(rdx + 0x6C) != 0) rcx = rax; // 0x66286CE cmp byte ptr [rdx+0x6C],0 ; 0x66286D2 cmovne rcx,rax
    eax_val = mem32(rcx);              // 0x66286D6 mov eax,[rcx]
    if (eax_val == 1) goto loc_662875A; // 0x66286D8 cmp eax,1 ; 0x66286DB je 0x662875A
    if (eax_val != 2) return 0x662890B; // 0x66286DD cmp eax,2 ; 0x66286E0 jne 0x662890B
    rsi = 0x9D0;                       // 0x66286E6 mov esi,0x9D0
    rbx = frame(0x19D0);               // 0x66286EB mov rbx,[rbp+0x19D0]
    rsi += mem32(rbx + 0x380);         // 0x66286F2 add rsi,[rbx+0x380]
    rdx = rbx + 0x650;                 // 0x66286F9 lea rdx,[rbx+0x650]
    rcx = rbp + 0x17A0;                // 0x6628700 lea rcx,[rbp+0x17A0]
    sub_6622840(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rsi)); // 0x6628707 call 0x6622840
    rdi = mem(rbx + 0x278);            // 0x662870C mov rdi,[rbx+0x278]
    rbx = mem(rbx + 0x288);            // 0x6628713 mov rbx,[rbx+0x288]
    rcx = rbp + 0x170;                 // 0x662871A lea rcx,[rbp+0x170]
    rdx = rbp + 0x11D0;                // 0x6628721 lea rdx,[rbp+0x11D0]
    sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6628728 call 0x566CB20
    xmm0 = _mm_setzero_pd();           // 0x662872E xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x3C0) = xmm0; // 0x6628732 movupd [rbp+0x3C0],xmm0
    rax = mem(rbp + 0x17A8);           // 0x662873A mov rax,[rbp+0x17A8]
    if (rax == 0) return 0x662AA3A;    // 0x6628741 test rax,rax ; 0x6628744 je 0x662AA3A
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x662874A lock inc dword ptr [rax+8]
    rax = mem(rbp + 0x17A8);           // 0x662874E mov rax,[rbp+0x17A8]
    return 0x662AA3C;                  // 0x6628755 jmp 0x662AA3C

loc_662875A:
    // 0x662875A..0x662890B: alternate path
    rcx = frame(0x19D0);               // 0x662875A mov rcx,[rbp+0x19D0]
    rax = mem(rcx);                    // 0x6628761 mov rax,[rcx]
    rax = mem(rax + 0x20);             // 0x6628764 mov rax,[rax+0x20]
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr); // 0x6628768 call qword ptr [0xF99FFA0]
    rax = frame(0x19D0);               // 0x662876E mov rax,[rbp+0x19D0]
    xmm8_d = *reinterpret_cast<__m128d*>(rax + 0x728); // 0x6628776 movsd xmm8,[rax+0x728]
    xmm8_d = _mm_mul_sd(xmm8_d, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0)); // 0x662877F mulsd xmm8,[0xEF06FA0]
    xmm6_d = _mm_setzero_pd();         // 0x6628788 xorpd xmm6,xmm6
    xmm6_d = _mm_cmplt_sd(xmm6_d, xmm0); // 0x662878C cmpltsd xmm6,xmm0
    xmm1 = xmm6_d;                     // 0x6628791 movapd xmm1,xmm6
    xmm1 = _mm_and_pd(xmm1, xmm0);     // 0x6628795 andpd xmm1,xmm0
    xmm6_d = _mm_andnot_pd(xmm6_d, xmm8_d); // 0x6628799 andnpd xmm6,xmm8
    xmm6_d = _mm_or_pd(xmm6_d, xmm1);  // 0x662879E orpd xmm6,xmm1
    rcx = mem(rax + 0x2A8);            // 0x66287A2 mov rcx,[rax+0x2A8]
    rsi = rax + 0x718;                 // 0x66287A9 lea rsi,[rax+0x718]
    rax = mem(rax + 0x718);            // 0x66287B0 mov rax,[rax+0x718]
    if (mem8(rcx + 8) != 1) return 0x66289DE; // 0x66287B7 cmp byte ptr [rcx+8],1 ; 0x66287BB jne 0x66289DE
    if (rax == 0) goto loc_66287C6;    // 0x66287C1 test rax,rax ; 0x66287C4 je 0x6628802

loc_66287C6:
    rcx = rbp + 0x170;                 // 0x66287C6 lea rcx,[rbp+0x170]
    sub_6637a70(reinterpret_cast<void*>(rcx)); // 0x66287CD call 0x6637A70
    rdi = rbp + 0x170;                 // 0x66287D3 lea rdi,[rbp+0x170]
    rcx = rsi;                         // 0x66287DA mov rcx,rsi
    rdx = rdi;                         // 0x66287DD mov rdx,rdi
    sub_a45c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66287E0 call 0xA45C0
    rcx = rdi;                         // 0x66287E5 mov rcx,rdi
    sub_7e6d0(reinterpret_cast<void*>(rcx)); // 0x66287E8 call 0x7E6D0
    rcx = frame(0x19D0);               // 0x66287ED mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x718);            // 0x66287F4 mov rax,[rcx+0x718]
    rcx = mem(rcx + 0x2A8);            // 0x66287FB mov rcx,[rcx+0x2A8]

loc_6628802:
    // 0x6628802..0x66288A0: more math
    xmm0_ss = *reinterpret_cast<float*>(rcx + 0x18); // 0x6628802 movss xmm0,[rcx+0x18]
    xmm0 = _mm_cvtss_sd(xmm0, _mm_set_ss(xmm0_ss)); // 0x6628807 cvtss2sd xmm0,xmm0
    rdi = frame(0x19D0);               // 0x662880B mov rdi,[rbp+0x19D0]
    xmm1_ps = _mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(mem32(rdi + 0x6EA))); // 0x6628812 movd xmm1,[rdi+0x6EA]
    xmm2_ps = _mm_setzero_ps();        // 0x662881A pxor xmm2,xmm2
    __m128i xmm1_si = _mm_castps_si128(xmm1_ps);
    __m128i xmm2_si = _mm_castps_si128(xmm2_ps);
    xmm1_si = _mm_unpacklo_epi16(xmm1_si, xmm2_si); // 0x662881E punpcklwd xmm1,xmm2
    xmm1_ps = _mm_cvtepi32_ps(xmm1_si); // 0x6628822 cvtdq2ps xmm1,xmm1
    xmm2_ss = *reinterpret_cast<float*>(rcx + 4); // 0x6628825 movss xmm2,[rcx+4]
    __m128 xmm2_shuf = _mm_shuffle_ps(_mm_set_ss(xmm2_ss), _mm_set_ss(xmm2_ss), 0); // 0x662882A shufps xmm2,xmm2,0
    xmm2_shuf = _mm_mul_ps(xmm2_shuf, xmm1_ps); // 0x662882E mulps xmm2,xmm1
    __m128i xmm1_si2 = _mm_cvttps_epi32(xmm2_shuf); // 0x6628831 cvttps2dq xmm1,xmm2
    xmm1_ps = _mm_and_ps(_mm_castsi128_ps(xmm1_si2), *reinterpret_cast<__m128*>(kData_66232b0_c03_F27B3B0)); // 0x6628835 andps xmm1,[0xF27B3B0]
    xmm1 = _mm_cvtepi32_pd(_mm_castps_si128(xmm1_ps)); // 0x662883C cvtdq2pd xmm1,xmm1
    xmm2 = xmm1;                       // 0x6628840 movapd xmm2,xmm1
    xmm2 = _mm_unpackhi_pd(xmm2, xmm1); // 0x6628844 unpckhpd xmm2,xmm1
    xmm2 = _mm_max_sd(xmm2, xmm1);     // 0x6628848 maxsd xmm2,xmm1
    xmm0 = _mm_div_sd(xmm0, xmm2);     // 0x662884C divsd xmm0,xmm2
    *reinterpret_cast<__m128d*>(rax + 8) = xmm0; // 0x6628850 movsd [rax+8],xmm0
    rax = mem(rdi + 0x2A8);            // 0x6628855 mov rax,[rdi+0x2A8]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x1C); // 0x662885C movss xmm0,[rax+0x1C]
    rax = mem(rdi + 0x718);            // 0x6628861 mov rax,[rdi+0x718]
    xmm0 = _mm_cvtss_sd(xmm0, _mm_set_ss(xmm0_ss)); // 0x6628868 cvtss2sd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rax + 0x18) = xmm0; // 0x662886C movsd [rax+0x18],xmm0
    *reinterpret_cast<__m128d*>(rax + 0x30) = xmm0; // 0x6628871 movsd [rax+0x30],xmm0
    *reinterpret_cast<__m128d*>(rax + 0x48) = xmm0; // 0x6628876 movsd [rax+0x48],xmm0
    *reinterpret_cast<__m128d*>(rax + 0x60) = xmm0; // 0x662887B movsd [rax+0x60],xmm0
    rax = mem(rdi + 0x2A8);            // 0x6628880 mov rax,[rdi+0x2A8]
    rcx = mem(rdi + 0x718);            // 0x6628887 mov rcx,[rdi+0x718]
    xmm0_ss = *reinterpret_cast<float*>(kData_66232b0_c03_EFC13AC); // 0x662888E movss xmm0,[0xEFC13AC]
    xmm0_ss = _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(xmm0_ss), _mm_set_ss(*reinterpret_cast<float*>(rax + 0x14)))); // 0x6628896 divss xmm0,[rax+0x14]
    *reinterpret_cast<float*>(rcx + 0x14) = xmm0_ss; // 0x662889B movss [rcx+0x14],xmm0
    xmm0 = _mm_cvtss_sd(xmm0, _mm_set_ss(xmm0_ss)); // 0x66288A0 cvtss2sd xmm0,xmm0

    return 0x66288A0;

// ================================================================ 0x66288A0..0x66292B0
// Continuation of math, then vector iteration at 0x1308/0x1310, passLookup calls,
// frame-renderer module setup

loc_66288A0:
    // 0x66288A0..0x662890B: more math operations
    *reinterpret_cast<__m128d*>(rcx + 0x78) = xmm0; // 0x66288A4 movsd [rcx+0x78],xmm0
    rcx = mem(rdi + 0x718);            // 0x66288A9 mov rcx,[rdi+0x718]
    xmm2 = *reinterpret_cast<__m128d*>(rdi + 0x730); // 0x66288B0 movsd xmm2,[rdi+0x730]
    xmm2 = _mm_mul_sd(xmm2, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0)); // 0x66288B8 mulsd xmm2,[0xEF06FA0]
    xmm1 = xmm6_d;                     // 0x66288C0 movapd xmm1,xmm6
    sub_6637b70(reinterpret_cast<void*>(rcx)); // 0x66288C4 call 0x6637B70
    rax = mem(rdi + 0x2A8);            // 0x66288C9 mov rax,[rdi+0x2A8]
    xmm0_ss = *reinterpret_cast<float*>(rax + 0x10); // 0x66288D0 movss xmm0,[rax+0x10]
    rcx = mem(rdi + 0x718);            // 0x66288DC mov rcx,[rdi+0x718]
    xmm1 = _mm_setzero_pd();           // 0x66288DF xorpd xmm1,xmm1
    xmm1 = _mm_cvtss_sd(xmm1, _mm_set_ss(xmm0_ss)); // 0x66288E3 cvtss2sd xmm1,xmm0
    sub_6637c40(reinterpret_cast<void*>(rcx)); // 0x66288E3 call 0x6637C40
    rax = mem(rdi + 0x718);            // 0x66288E8 mov rax,[rdi+0x718]
    rcx = rax + 0x90;                  // 0x66288EF lea rcx,[rax+0x90]
    if (mem8(rax + 0x10) != 1) rcx = rax; // 0x66288F6 cmp byte ptr [rax+0x10],1 ; 0x66288FA cmovne rcx,rax
    xmm0 = *reinterpret_cast<__m128d*>(rcx); // 0x66288FE movsd xmm0,[rcx]
    xmm7_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm0)); // 0x6628902 cvtsd2ss xmm7,xmm0
    goto loc_66289F2;                  // 0x6628906 jmp 0x66289F2

loc_662890B:
    // 0x662890B..0x66289DE: passLookup call (0x5ABA5C0)
    rcx = 0x9D0;                       // 0x662890B mov ecx,0x9D0
    rax = frame(0x19D0);               // 0x6628910 mov rax,[rbp+0x19D0]
    rcx += mem32(rax + 0x380);         // 0x6628917 add rcx,[rax+0x380]
    sub_5aba5c0(reinterpret_cast<void*>(rcx)); // 0x662891E call 0x5ABA5C0
    rsi = rax;                         // 0x6628923 mov rsi,rax
    xmm0 = _mm_setzero_pd();           // 0x6628927 xorpd xmm0,xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x220) = xmm0; // 0x662892B movapd [rbp+0x220],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x210) = xmm0; // 0x6628933 movapd [rbp+0x210],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x200) = xmm0; // 0x662893B movapd [rbp+0x200],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1F0) = xmm0; // 0x6628943 movapd [rbp+0x1F0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1E0) = xmm0; // 0x662894B movapd [rbp+0x1E0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1D0) = xmm0; // 0x6628953 movapd [rbp+0x1D0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1C0) = xmm0; // 0x662895B movapd [rbp+0x1C0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1B0) = xmm0; // 0x6628963 movapd [rbp+0x1B0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x1A0) = xmm0; // 0x662896B movapd [rbp+0x1A0],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x190) = xmm0; // 0x6628973 movapd [rbp+0x190],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x180) = xmm0; // 0x662897B movapd [rbp+0x180],xmm0
    *reinterpret_cast<__m128d*>(rbp + 0x170) = xmm0; // 0x6628983 movapd [rbp+0x170],xmm0
    mem(rbp + 0x230) = 0;              // 0x662898B mov qword ptr [rbp+0x230],0
    rcx = mem(kData_66232b0_c03_1233E1B0); // 0x6628996 mov rcx,[0x1233E1B0]
    rax = mem(rcx);                    // 0x662899D mov rax,[rcx]
    rax = mem(rax + 0x10);             // 0x66289A0 mov rax,[rax+0x10]
    rdx = 0x4A;                        // 0x66289A4 mov dl,0x4A
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66289A6 call qword ptr [0xF99FFA0]
    rbx = mem(rsi + 0x20);             // 0x66289AD mov rbx,[rsi+0x20]
    if (rbx == mem(rsi + 0x28)) return 0x662AD24; // 0x66289B1 cmp rbx,[rsi+0x28] ; 0x66289B5 je 0x662AD24
    frame_byte(0x19B8) = mem8(rsi);    // 0x66289BB mov [rbp+0x19B8],al
    rdx = rbp + 0x11D0;                // 0x66289C1 lea rdx,[rbp+0x11D0]
    rcx = rbx;                         // 0x66289C8 mov rcx,rbx
    sub_566cb20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66289CB call 0x566CB20
    mem(rsi + 0x20) += 0x250;          // 0x66289D1 add qword ptr [rsi+0x20],0x250
    return 0x662CDDF;                  // 0x66289D9 jmp 0x662CDDF

loc_66289DE:
    if (rax == 0) goto loc_66289EB;    // 0x66289DE test rax,rax ; 0x66289E1 je 0x66289EB
    rcx = rsi;                         // 0x66289E3 mov rcx,rsi
    sub_159eb70(reinterpret_cast<void*>(rcx)); // 0x66289E6 call 0x159EB70

loc_66289EB:
    rdi = frame(0x19D0);               // 0x66289EB mov rdi,[rbp+0x19D0]

loc_66289F2:
    // 0x66289F2..0x6628B5B: vector iteration at rdi+0x708
    rax = mem(rdi + 0x28);             // 0x66289F2 mov rax,[rdi+0x28]
    rsi = rdi + 0x708;                 // 0x66289F6 lea rsi,[rdi+0x708]
    uint8_t flag = mem8(rax + 0x32) & 0x80; // 0x66289FD test byte ptr [rax+0x32],0x80
    rax = mem(rdi + 0x708);            // 0x6628A01 mov rax,[rdi+0x708]
    if (flag != 0) goto loc_6628A20;   // 0x6628A08 jne 0x6628A20
    if (rax == 0) goto loc_6628B5B;    // 0x6628A0A test rax,rax ; 0x6628A0D je 0x6628B5B
    rcx = rsi;                         // 0x6628A13 mov rcx,rsi
    sub_159eb70(reinterpret_cast<void*>(rcx)); // 0x6628A16 call 0x159EB70
    goto loc_6628B5B;                  // 0x6628A1B jmp 0x6628B5B

loc_6628A20:
    if (rax != 0) goto loc_6628A4C;    // 0x6628A20 test rax,rax ; 0x6628A23 jne 0x6628A4C
    rcx = rbp + 0x170;                 // 0x6628A25 lea rcx,[rbp+0x170]
    sub_6637ea0(reinterpret_cast<void*>(rcx)); // 0x6628A2C call 0x6637EA0
    rdi = rbp + 0x170;                 // 0x6628A32 lea rdi,[rbp+0x170]
    rcx = rsi;                         // 0x6628A39 mov rcx,rsi
    rdx = rdi;                         // 0x6628A3C mov rdx,rdi
    sub_a45c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x6628A3F call 0xA45C0
    rcx = rdi;                         // 0x6628A44 mov rcx,rdi
    sub_7e6d0(reinterpret_cast<void*>(rcx)); // 0x6628A47 call 0x7E6D0

loc_6628A4C:
    xmm0 = _mm_setzero_pd();           // 0x6628A4C xorps xmm0,xmm0
    xmm4 = _mm_setzero_pd();           // 0x6628A4F xorps xmm4,xmm4
    if (frame_byte(0x1518) != 1) goto loc_6628A9F; // 0x6628A56 cmp byte ptr [rbp+0x1518],1 ; 0x6628A59 jne 0x6628A9F
    rax = frame(0x14C8);               // 0x6628A5B mov rax,[rbp+0x14C8]
    xmm1 = _mm_setzero_pd();           // 0x6628A62 xorps xmm1,xmm1
    xmm1 = _mm_cvtsi64_sd(xmm1, static_cast<long long>(rax)); // 0x6628A65 cvtsi2sd xmm1,rax
    xmm1 = _mm_div_sd(xmm1, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0)); // 0x6628A6A divsd xmm1,[0xEF06FA0]
    rcx = frame(0x19D0);               // 0x6628A72 mov rcx,[rbp+0x19D0]
    xmm1 = _mm_sub_sd(xmm1, *reinterpret_cast<__m128d*>(rcx + 0x738)); // 0x6628A79 subsd xmm1,[rcx+0x738]
    rax -= frame(0x14D8);              // 0x6628A81 sub rax,[rbp+0x14D8]
    xmm0 = _mm_setzero_pd();           // 0x6628A88 xorps xmm0,xmm0
    xmm0_ss = _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), static_cast<int>(rax))); // 0x6628A8B cvtsi2ss xmm0,rax
    xmm4 = _mm_setzero_pd();           // 0x6628A93 xorps xmm4,xmm4
    xmm4_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm1)); // 0x6628A97 cvtsd2ss xmm4,xmm1
    xmm4_ss = _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(xmm4_ss), _mm_set_ss(*reinterpret_cast<float*>(kData_66232b0_c03_EFC13AC)))); // 0x6628A97 divss xmm0,[0xEFC13AC]

loc_6628A9F:
    xmm3_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm6_d)); // 0x6628A9F cvtsd2ss xmm3,xmm6
    rcx = mem(rsi);                    // 0x6628AA3 mov rcx,[rsi]
    xmm2_ps = _mm_setzero_ps();        // 0x6628AA6 xorps xmm2,xmm2
    xmm2_ss = _mm_cvtss_f32(_mm_cvtsd_ss(_mm_setzero_ps(), xmm8_d)); // 0x6628AA9 cvtsd2ss xmm2,xmm8
    xmm0_ss = *reinterpret_cast<float*>(rcx + 0x750); // 0x6628AAE movss xmm1,[rcx+0x750]
    // 0x6628AB6 movss [rsp+0x28],xmm0 ; 0x6628ABC movss [rsp+0x20],xmm4
    mem(rbp + 0x28) = *reinterpret_cast<uint32_t*>(&xmm0_ss); // stack spill
    mem(rbp + 0x20) = *reinterpret_cast<uint32_t*>(&xmm4_ss);   // stack spill
    sub_6638020(reinterpret_cast<void*>(rcx)); // 0x6628AC2 call 0x6638020
    rcx = mem(rsi);                    // 0x6628AC8 mov rcx,[rsi]
    sub_66385e0(reinterpret_cast<void*>(rcx)); // 0x6628ACB call 0x66385E0
    rsi = mem(rsi);                    // 0x6628AD0 mov rsi,[rsi]
    xmm0_ss = *reinterpret_cast<float*>(rsi + 4); // 0x6628AD3 movss xmm0,[rsi+4]
    xmm1 = _mm_setzero_pd();           // 0x6628AD8 xorps xmm1,xmm1
    xmm1 = _mm_cvtss_sd(xmm1, _mm_set_ss(xmm0_ss)); // 0x6628ADB cvtss2sd xmm1,xmm0
    xmm1 = _mm_add_sd(xmm1, *reinterpret_cast<__m128d*>(kData_66232b0_c03_EEC8068)); // 0x6628ADF addsd xmm1,[0xEEC8068]
    xmm0 = *reinterpret_cast<__m128d*>(kData_66232b0_c03_EF06FA0); // 0x6628AE7 movsd xmm0,[0xEF06FA0]
    xmm0 = _mm_div_sd(xmm0, xmm1);     // 0x6628AEF divsd xmm0,xmm1
    sub_eec7470(reinterpret_cast<void*>(rcx)); // 0x6628AF3 call 0xEEC7470 (xmm0 in/out)
    eax_val = _mm_cvttsd_si32(xmm0);   // 0x6628AF8 cvttsd2si eax,xmm0
    ecx_val = mem32(rsi + 0x18);       // 0x6628AFC mov ecx,[rsi+0x18]
    if (ecx_val > eax_val) goto loc_6628B1E; // 0x6628AFF cmp ecx,eax ; 0x6628B01 jg 0x6628B1E
    xmm0_si = _mm_cvttpd_epi32(xmm0);  // 0x6628B03 cvttpd2dq xmm0,xmm0
    xmm0_ps = _mm_cvtepi32_ps(xmm0_si); // 0x6628B07 cvtdq2ps xmm0,xmm0
    xmm1_ps = _mm_setzero_ps();        // 0x6628B0A xorps xmm1,xmm1
    xmm1_ps = _mm_cvtsi32_ss(xmm1_ps, ecx_val); // 0x6628B0D cvtsi2ss xmm1,ecx
    xmm1_ps = _mm_mul_ss(xmm1_ps, _mm_set_ss(*reinterpret_cast<float*>(kData_66232b0_c03_F090C14))); // 0x6628B11 mulss xmm1,[0xF090C14]
    if (_mm_ucomieq_ss(xmm0_ps, xmm1_ps) || _mm_ucomilt_ss(xmm0_ps, xmm1_ps)) goto loc_6628B5B; // 0x6628B19 ucomiss xmm0,xmm1 ; 0x6628B1C jbe 0x6628B5B

loc_6628B1E:
    mem32(rsi + 0x18) = eax_val;       // 0x6628B1E mov [rsi+0x18],eax
    rcx = frame(0x19D0);               // 0x6628B21 mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x708);            // 0x6628B28 mov rax,[rcx+0x708]
    r8d_val = mem32(rcx + 0x74C);      // 0x6628B2F mov r8d,[rcx+0x74C]
    eax_val = mem32(rax + 0x18);       // 0x6628B36 mov eax,[rax+0x18]
    edx_val = (r8d_val < eax_val) ? r8d_val : eax_val; // 0x6628B39 cmp r8d,eax ; 0x6628B3C cmovl edx,r8d ; 0x6628B3E cmove edx,eax
    if (r8d_val == 0) edx_val = eax_val; // 0x6628B42 test r8d,r8d ; 0x6628B45 cmove edx,eax
    rax = 0x100000000;                 // 0x6628B48 mov rax,0x100000000
    rdx = edx_val | rax;               // 0x6628B52 or rdx,rax
    sub_6619e90(reinterpret_cast<void*>(rcx)); // 0x6628B55 call 0x6619E90

loc_6628B5B:
    // 0x6628B5B..0x6628C7C: copy data to frame-renderer module
    rdx = frame(0x19D0);               // 0x6628B5B mov rdx,[rbp+0x19D0]
    rax = mem(rdx + 0x2A8);            // 0x6628B62 mov rax,[rdx+0x2A8]
    rcx = mem(rdx + 0x358);            // 0x6628B69 mov rcx,[rdx+0x358]
    __m128 xmm0_128 = *reinterpret_cast<__m128*>(rcx + 0xB9C); // 0x6628B70 movups xmm0,[rcx+0xB9C]
    __m128 xmm1_128 = *reinterpret_cast<__m128*>(rcx + 0xBAC); // 0x6628B77 movdqu xmm1,[rcx+0xBAC]
    __m128d xmm2_128 = *reinterpret_cast<__m128d*>(rcx + 0xBB8); // 0x6628B7F movupd xmm2,[rcx+0xBB8]
    *reinterpret_cast<__m128d*>(rax + 0x1C) = xmm2_128; // 0x6628B87 movupd [rax+0x1C],xmm2
    *reinterpret_cast<__m128*>(rax + 0x10) = xmm1_128; // 0x6628B8C movdqu [rax+0x10],xmm1
    *reinterpret_cast<__m128*>(rax) = xmm0_128; // 0x6628B91 movups [rax],xmm0
    float xmm0_ss_d = *reinterpret_cast<float*>(rcx + 0xBC8); // 0x6628B94 movss xmm0,[rcx+0xBC8]
    *reinterpret_cast<float*>(rax + 0x2C) = xmm0_ss_d; // 0x6628B9C movss [rax+0x2C],xmm0
    xmm0_ss_d = *reinterpret_cast<float*>(rcx + 0xBCC); // 0x6628BA1 movss xmm0,[rcx+0xBCC]
    *reinterpret_cast<float*>(rax + 0x30) = xmm0_ss_d; // 0x6628BA9 movss [rax+0x30],xmm0
    rax = mem(rdx + 0x2A8);            // 0x6628BAE mov rax,[rdx+0x2A8]
    ecx_val = mem32(rax + 0x34);       // 0x6628BB5 mov ecx,[rax+0x34]
    ecx_val++;                         // 0x6628BB8 inc ecx
    ecx_val &= 0xF;                    // 0x6628BBA and ecx,0xF
    mem32(rax + 0x34) = ecx_val;       // 0x6628BBD mov [rax+0x34],ecx
    *reinterpret_cast<float*>(rax + 0x38) = xmm7_ss; // 0x6628BC0 movss [rax+0x38],xmm7
    rax = mem(rdx + 0x358);            // 0x6628BC5 mov rax,[rdx+0x358]
    frame_byte(0x19A0) = mem8(rax + 0xA9D); // 0x6628BCC movzx ecx,byte ptr [rax+0xA9D] ; 0x6628BD3 mov [rbp+0x19A0],cl
    mem8(rax + 0xA9D) = 0;             // 0x6628BD9 mov byte ptr [rax+0xA9D],0
    r15 = frame(0x1958) - frame(0x1950); // 0x6628BE0 mov r15,[rbp+0x1958] ; 0x6628BE7 sub r15,[rbp+0x1950]
    r15 >>= 3;                         // 0x6628BEE sar r15,3
    rax = 0xAFEAFEAFEAFEAFEB;          // 0x6628BF2 mov rax,0xAFEAFEAFEAFEAFEB
    r15 *= rax;                        // 0x6628BFC imul r15,rax
    rax = frame(0x19D0) + 0x2B8;       // 0x6628C00 lea rax,[rdx+0x2B8]
    frame(0x19C0) = rax;               // 0x6628C07 mov [rbp+0x19C0],rax
    rax = frame(0x19D0) + 0x2E8;       // 0x6628C0E lea rax,[rdx+0x2E8]
    frame(0x1978) = rax;               // 0x6628C15 mov [rbp+0x1978],rax
    rax = frame(0x19D0) + 0x330;       // 0x6628C1C lea rax,[rdx+0x330]
    frame(0x1990) = rax;               // 0x6628C23 mov [rbp+0x1990],rax
    rax = frame(0x19D0) + 0x318;       // 0x6628C2A lea rax,[rdx+0x318]
    frame(0x1948) = rax;               // 0x6628C31 mov [rbp+0x1948],rax
    rax = frame(0x19D0) + 0x2D0;       // 0x6628C38 lea rax,[rdx+0x2D0]
    frame(0x19A8) = rax;               // 0x6628C3F mov [rbp+0x19A8],rax
    rax = frame(0x19D0) + 0x300;       // 0x6628C46 lea rax,[rdx+0x300]
    frame(0x1928) = rax;               // 0x6628C4D mov [rbp+0x1928],rax
    rdi = 0x100000001;                 // 0x6628C54 mov rdi,0x100000001
    xmm6 = _mm_setzero_si128();        // 0x6628C5E xorps xmm6,xmm6
    xmm7_d = *reinterpret_cast<__m128d*>(kData_66232b0_c03_EFD3400); // 0x6628C61 movsd xmm7,[0xEFD3400]
    xmm8_d = *reinterpret_cast<__m128d*>(kData_66232b0_c03_F0FD5A0); // 0x6628C69 movsd xmm8,[0xF0FD5A0]
    r13 = 0;                           // 0x6628C72 xor r13d,r13d
    frame(0x19B8) = r15;               // 0x6628C75 mov [rbp+0x19B8],r15
    if (r13 >= r15) return 0x662A9F1;  // 0x6628C7C cmp r13,r15 ; 0x6628C7F jae 0x662A9F1

    return 0x6628C90;

// ================================================================ 0x6628C90..0x66292B0
// Vector growth loops for this+0x2B8, 0x2E8, 0x330, 0x318, 0x2D0, 0x300
// and the per-element loop at 0x66293AF

loc_6628C90:
    // 0x6628C90..0x6628D98: check capacity for this+0x2B8
    rcx = frame(0x19D0);               // 0x6628C90 mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x2C0);            // 0x6628C97 mov rax,[rcx+0x2C0]
    rax -= mem(rcx + 0x2B8);           // 0x6628C9E sub rax,[rcx+0x2B8]
    rax >>= 4;                         // 0x6628CA5 sar rax,4
    if (rax >= r15) goto loc_6628D98;  // 0x6628CA9 cmp rax,r15 ; 0x6628CAC jae 0x6628D98
    // Allocate new buffer for this+0x2B8 (size 0xE8)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6628CB2 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6628CB9 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628CBC mov rax,[rax+8]
    rdx = 0xE8;                        // 0x6628CC0 mov edx,0xE8
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6628CC5 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x6628CCB mov rbx,rax
    if (rax == 0) return 0x662A924;    // 0x6628CCF test rax,rax ; 0x6628CD2 je 0x662A924
    rsi = r13;                         // 0x6628CD8 mov rsi,r13
    mem(rbx + 8) = rdi;                // 0x6628CDB mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEA90;   // 0x6628CDF lea rax,[0xF2BEA90]
    mem(rbx) = rax;                    // 0x6628CE6 mov [rbx],rax
    r13 = rbx;                         // 0x6628CE9 mov r13,rbx
    r13 += 0x10;                       // 0x6628CEC add r13,0x10
    mem32(rbx + 0x10) = 0x3F800000;    // 0x6628CF0 mov dword ptr [rbx+0x10],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x14) = _mm_setzero_ps(); // 0x6628CF7 movups [rbx+0x14],xmm6
    mem32(rbx + 0x24) = 0x3F800000;    // 0x6628CFB mov dword ptr [rbx+0x24],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x28) = _mm_setzero_ps(); // 0x6628D02 movups [rbx+0x28],xmm6
    mem32(rbx + 0x38) = 0x3F800000;    // 0x6628D06 mov dword ptr [rbx+0x38],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x3C) = _mm_castsi128_ps(xmm6); // 0x6628D0D movups [rbx+0x3C],xmm6
    *reinterpret_cast<__m128d*>(rbx + 0x4C) = xmm7_d; // 0x6628D11 movsd [rbx+0x4C],xmm7
    *reinterpret_cast<__m128*>(rbx + 0x54) = _mm_castsi128_ps(xmm6); // 0x6628D16 movups [rbx+0x54],xmm6
    mem32(rbx + 0x64) = 0x3F800000;    // 0x6628D1A mov dword ptr [rbx+0x64],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x68) = _mm_setzero_ps(); // 0x6628D21 movups [rbx+0x68],xmm6
    mem32(rbx + 0x78) = 0x3F800000;    // 0x6628D2C mov dword ptr [rbx+0x78],0x3F800000
    *reinterpret_cast<__m128*>(rbx + 0x7C) = _mm_setzero_ps(); // 0x6628D30 movups [rbx+0x7C],xmm6
    mem32(rbx + 0x8C) = 0x3F800000;    // 0x6628D3A mov dword ptr [rbx+0x8C],0x3F800000
    mem8(rbx + 0xC0) = 0;              // 0x6628D3A mov byte ptr [rbx+0xC0],0
    mem8(rbx + 0xD8) = 0;              // 0x6628D41 mov byte ptr [rbx+0xD8],0
    mem8(rbx + 0xE0) = 0;              // 0x6628D48 mov byte ptr [rbx+0xE0],0
    *reinterpret_cast<__m128*>(rbx + 0x9C) = _mm_setzero_ps(); // 0x6628D4F movups [rbx+0x9C],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x90) = _mm_setzero_ps(); // 0x6628D56 movups [rbx+0x90],xmm6
    frame(0x170) = r13;                // 0x6628D5D mov [rbp+0x170],r13
    frame(0x178) = rbx;                // 0x6628D64 mov [rbp+0x178],rbx
    rax = frame(0x19D0);               // 0x6628D6B mov rax,[rbp+0x19D0]
    r14 = mem(rax + 0x2C0);            // 0x6628D72 mov r14,[rax+0x2C0]
    if (r14 == mem(rax + 0x2C8)) return 0x66294BF; // 0x6628D79 cmp r14,[rax+0x2C8] ; 0x6628D80 je 0x66294BF
    mem(r14) = r13;                    // 0x6628D86 mov [r14],r13
    mem(r14 + 8) = rbx;                // 0x6628D89 mov [r14+8],rbx
    mem(rax + 0x2C0) += 0x10;          // 0x6628D8D add qword ptr [rax+0x2C0],0x10
    r13 = rsi;                         // 0x6628D95 mov r13,rsi

loc_6628D98:
    // 0x6628D98..0x6628E41: check capacity for this+0x2E8
    rcx = frame(0x19D0);               // 0x6628D98 mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x2F0);            // 0x6628D9F mov r14,[rcx+0x2F0]
    rax = r14;                         // 0x6628DA6 mov rax,r14
    rax -= mem(rcx + 0x2E8);           // 0x6628DA9 sub rax,[rcx+0x2E8]
    rax >>= 4;                         // 0x6628DB0 sar rax,4
    if (rax >= r15) goto loc_6628E41;  // 0x6628DB4 cmp rax,r15 ; 0x6628DB7 jae 0x6628E41
    // Allocate for this+0x2E8 (size 0x70)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6628DBD mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6628DC4 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628DC7 mov rax,[rax+8]
    rdx = 0x70;                        // 0x6628DCB mov edx,0x70
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6628DD0 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x6628DD6 mov rbx,rax
    if (rax == 0) return 0x662A934;    // 0x6628DDA test rax,rax ; 0x6628DDD je 0x662A934
    mem(rbx + 8) = rdi;                // 0x6628DE3 mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEAB0;   // 0x6628DE7 lea rax,[0xF2BEAB0]
    mem(rbx) = rax;                    // 0x6628DEE mov [rbx],rax
    r12 = rbx;                         // 0x6628DF1 mov r12,rbx
    r12 += 0x10;                       // 0x6628DF4 add r12,0x10
    *reinterpret_cast<__m128*>(rbx + 0x10) = _mm_setzero_ps(); // 0x6628DF8 movups [rbx+0x10],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x20) = _mm_setzero_ps(); // 0x6628DFC movups [rbx+0x20],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x30) = _mm_setzero_ps(); // 0x6628E00 movups [rbx+0x30],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x40) = _mm_setzero_ps(); // 0x6628E04 movups [rbx+0x40],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x50) = _mm_setzero_ps(); // 0x6628E08 movups [rbx+0x50],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x60) = _mm_setzero_ps(); // 0x6628E0C movups [rbx+0x60],xmm6
    frame(0x170) = r12;                // 0x6628E10 mov [rbp+0x170],r12
    frame(0x178) = rbx;                // 0x6628E17 mov [rbp+0x178],rbx
    rcx = frame(0x19D0);               // 0x6628E1E mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + 0x2F8)) return 0x6629581; // 0x6628E25 cmp r14,[rcx+0x2F8] ; 0x6628E2C je 0x6629581
    mem(r14) = r12;                    // 0x6628E32 mov [r14],r12
    mem(r14 + 8) = rbx;                // 0x6628E35 mov [r14+8],rbx
    mem(rcx + 0x2F0) += 0x10;          // 0x6628E39 add qword ptr [rcx+0x2F0],0x10

loc_6628E41:
    // 0x6628E41..0x662912C: check capacity for this+0x330
    rcx = frame(0x19D0);               // 0x6628E41 mov rcx,[rbp+0x19D0]
    rax = mem(rcx + 0x338);            // 0x6628E48 mov rax,[rcx+0x338]
    rax -= mem(rcx + 0x330);           // 0x6628E4F sub rax,[rcx+0x330]
    rax >>= 4;                         // 0x6628E56 sar rax,4
    if (rax >= r15) goto loc_662912C;  // 0x6628E5A cmp rax,r15 ; 0x6628E5D jae 0x662912C
    // Allocate for this+0x330 (size 0x378)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6628E63 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6628E6A mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6628E6D mov rax,[rax+8]
    rdx = 0x378;                       // 0x6628E71 mov edx,0x378
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6628E76 call qword ptr [0xF99FFA0]
    rsi = rax;                         // 0x6628E7C mov rsi,rax
    if (rax == 0) return 0x662A944;    // 0x6628E80 test rax,rax ; 0x6628E83 je 0x662A944
    mem(rsi + 8) = rdi;                // 0x6628E89 mov [rsi+8],rdi
    rax = kData_66232b0_c03_F2BEAD0;   // 0x6628E8D lea rax,[0xF2BEAD0]
    mem(rsi) = rax;                    // 0x6628E94 mov [rsi],rax
    rbx = rsi + 0x10;                  // 0x6628E97 lea rbx,[rsi+0x10]
    rax = rsi + 0x18;                  // 0x6628E9B lea rax,[rsi+0x18]
    frame(0x1980) = rax;               // 0x6628E9F mov [rbp+0x1980],rax
    r8d_val = 0x368;                   // 0x6628EA6 mov r8d,0x368
    rcx = rbx;                         // 0x6628EAC mov rcx,rbx
    rdx = 0;                           // 0x6628EAF xor edx,edx
    sub_eec6ed0(reinterpret_cast<void*>(rcx), rdx, static_cast<uint8_t>(r8d_val)); // 0x6628EB1 call 0xEEC6ED0
    mem(rsi + 0x38) = rdi;             // 0x6628EB6 mov [rsi+0x38],rdi
    *reinterpret_cast<__m128*>(rsi + 0x40) = _mm_castsi128_ps(xmm6); // 0x6628EBA movups [rsi+0x40],xmm6
    mem(rsi + 0x50) = 0;               // 0x6628EBE mov qword ptr [rsi+0x50],0
    mem(rsi + 0x58) = 0xF;             // 0x6628EC6 mov qword ptr [rsi+0x58],0xF
    mem8(rsi + 0x65) = 0;              // 0x6628ECE mov byte ptr [rsi+0x65],0
    *reinterpret_cast<__m128*>(rsi + 0x6C) = _mm_castsi128_ps(xmm6); // 0x6628ED2 movups [rsi+0x6C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x7C) = _mm_castsi128_ps(xmm6); // 0x6628ED6 movups [rsi+0x7C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x8C) = _mm_castsi128_ps(xmm6); // 0x6628EDA movups [rsi+0x8C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x96) = _mm_castsi128_ps(xmm6); // 0x6628EE1 movups [rsi+0x96],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0xA8) = xmm8_d; // 0x6628EE8 movsd [rsi+0xA8],xmm8
    mem32(rsi + 0xB0) = 0x7F7FFFFF;    // 0x6628EF1 mov dword ptr [rsi+0xB0],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0xB4) = _mm_castsi128_ps(xmm6); // 0x6628EFB movups [rsi+0xB4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xC4) = _mm_castsi128_ps(xmm6); // 0x6628F02 movups [rsi+0xC4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xD4) = _mm_castsi128_ps(xmm6); // 0x6628F09 movups [rsi+0xD4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xE4) = _mm_castsi128_ps(xmm6); // 0x6628F10 movups [rsi+0xE4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xF4) = _mm_castsi128_ps(xmm6); // 0x6628F17 movups [rsi+0xF4],xmm6
    *reinterpret_cast<__m128*>(rsi + 0xFF) = _mm_castsi128_ps(xmm6); // 0x6628F1E movups [rsi+0xFF],xmm6
    mem(rsi + 0x110) = rdi;            // 0x6628F25 mov [rsi+0x110],rdi
    *reinterpret_cast<__m128*>(rsi + 0x118) = _mm_castsi128_ps(xmm6); // 0x6628F2C movups [rsi+0x118],xmm6
    mem(rsi + 0x128) = 0;              // 0x6628F33 mov qword ptr [rsi+0x128],0
    mem(rsi + 0x130) = 0xF;            // 0x6628F3E mov qword ptr [rsi+0x130],0xF
    mem8(rsi + 0x13D) = 0;             // 0x6628F49 mov byte ptr [rsi+0x13D],0
    *reinterpret_cast<__m128*>(rsi + 0x144) = _mm_castsi128_ps(xmm6); // 0x6628F50 movups [rsi+0x144],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x154) = _mm_castsi128_ps(xmm6); // 0x6628F57 movups [rsi+0x154],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x164) = _mm_castsi128_ps(xmm6); // 0x6628F5E movups [rsi+0x164],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x16E) = _mm_castsi128_ps(xmm6); // 0x6628F65 movups [rsi+0x16E],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0x180) = xmm8_d; // 0x6628F6C movsd [rsi+0x180],xmm8
    mem32(rsi + 0x188) = 0x7F7FFFFF;   // 0x6628F75 mov dword ptr [rsi+0x188],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0x18C) = _mm_castsi128_ps(xmm6); // 0x6628F7F movups [rsi+0x18C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x19C) = _mm_castsi128_ps(xmm6); // 0x6628F86 movups [rsi+0x19C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1AC) = _mm_castsi128_ps(xmm6); // 0x6628F8D movups [rsi+0x1AC],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1BC) = _mm_castsi128_ps(xmm6); // 0x6628F94 movups [rsi+0x1BC],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1CC) = _mm_castsi128_ps(xmm6); // 0x6628F9B movups [rsi+0x1CC],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x1D7) = _mm_castsi128_ps(xmm6); // 0x6628FA2 movups [rsi+0x1D7],xmm6
    mem(rsi + 0x1E8) = rdi;            // 0x6628FA9 mov [rsi+0x1E8],rdi
    *reinterpret_cast<__m128*>(rsi + 0x1F0) = _mm_castsi128_ps(xmm6); // 0x6628FB0 movups [rsi+0x1F0],xmm6
    mem(rsi + 0x200) = 0;              // 0x6628FB7 mov qword ptr [rsi+0x200],0
    mem(rsi + 0x208) = 0xF;            // 0x6628FC2 mov qword ptr [rsi+0x208],0xF
    mem8(rsi + 0x215) = 0;             // 0x6628FCD mov byte ptr [rsi+0x215],0
    *reinterpret_cast<__m128*>(rsi + 0x21C) = _mm_castsi128_ps(xmm6); // 0x6628FD4 movups [rsi+0x21C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x22C) = _mm_castsi128_ps(xmm6); // 0x6628FDB movups [rsi+0x22C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x23C) = _mm_castsi128_ps(xmm6); // 0x6628FE2 movups [rsi+0x23C],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x246) = _mm_castsi128_ps(xmm6); // 0x6628FE9 movups [rsi+0x246],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0x258) = xmm8_d; // 0x6628FF0 movsd [rsi+0x258],xmm8
    mem32(rsi + 0x260) = 0x7F7FFFFF;   // 0x6628FF9 mov dword ptr [rsi+0x260],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0x264) = _mm_castsi128_ps(xmm6); // 0x6629003 movups [rsi+0x264],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x274) = _mm_castsi128_ps(xmm6); // 0x662900A movups [rsi+0x274],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x284) = _mm_castsi128_ps(xmm6); // 0x6629011 movups [rsi+0x284],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x292) = _mm_castsi128_ps(xmm6); // 0x6629018 movups [rsi+0x292],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2A8) = _mm_castsi128_ps(xmm6); // 0x662901F movups [rsi+0x2A8],xmm6
    mem(rsi + 0x2B8) = 0x100000000;    // 0x6629026 mov rax,0x100000000 ; 0x6629030 mov [rsi+0x2B8],rax
    *reinterpret_cast<__m128*>(rsi + 0x2EA) = _mm_castsi128_ps(xmm6); // 0x6629037 movups [rsi+0x2EA],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2E0) = _mm_castsi128_ps(xmm6); // 0x662903E movups [rsi+0x2E0],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2D0) = _mm_castsi128_ps(xmm6); // 0x6629045 movups [rsi+0x2D0],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x2C0) = _mm_castsi128_ps(xmm6); // 0x662904C movups [rsi+0x2C0],xmm6
    *reinterpret_cast<__m128d*>(rsi + 0x2FC) = xmm8_d; // 0x6629053 movsd [rsi+0x2FC],xmm8
    mem32(rsi + 0x304) = 0x7F7FFFFF;   // 0x662905C mov dword ptr [rsi+0x304],0x7F7FFFFF
    *reinterpret_cast<__m128*>(rsi + 0x358) = _mm_castsi128_ps(xmm6); // 0x6629066 movups [rsi+0x358],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x348) = _mm_castsi128_ps(xmm6); // 0x662906D movups [rsi+0x348],xmm6
    mem(rsi + 0x368) = 0;              // 0x6629074 mov qword ptr [rsi+0x368],0
    *reinterpret_cast<__m128*>(rsi + 0x334) = _mm_castsi128_ps(xmm6); // 0x662907F movups [rsi+0x334],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x328) = _mm_castsi128_ps(xmm6); // 0x6629086 movups [rsi+0x328],xmm6
    *reinterpret_cast<__m128*>(rsi + 0x318) = _mm_castsi128_ps(xmm6); // 0x662908D movups [rsi+0x318],xmm6
    frame(0x19C8) = rsi;               // 0x6629094 mov [rbp+0x19C8],rsi
    *reinterpret_cast<__m128*>(rsi + 0x308) = _mm_castsi128_ps(xmm6); // 0x662909B movups [rsi+0x308],xmm6
    // Allocate small buffer (0x10)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x66290A2 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x66290A9 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x66290AC mov rax,[rax+8]
    rdx = 0x10;                        // 0x66290B0 mov edx,0x10
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x66290B5 call qword ptr [0xF99FFA0]
    rsi = rax;                         // 0x66290BB mov rsi,rax
    if (rax == 0) return 0x662A954;    // 0x66290BF test rax,rax ; 0x66290C2 je 0x662A954
    rcx = frame(0x19C8);               // 0x66290C8 mov rcx,[rbp+0x19C8]
    rax = rcx;                         // 0x66290CF mov rax,rcx
    rax += 0x348;                      // 0x66290D2 add rax,0x348
    mem(rsi + 8) = 0;                  // 0x66290D8 mov qword ptr [rsi+8],0
    mem(rcx + 0x348) = rsi;            // 0x66290E0 mov [rcx+0x348],rsi
    mem(rsi) = rax;                    // 0x66290E7 mov [rsi],rax
    mem32(rcx + 0x370) = 0;            // 0x66290EA mov dword ptr [rcx+0x370],0
    frame(0x170) = rbx;                // 0x66290F4 mov [rbp+0x170],rbx
    frame(0x178) = rcx;                // 0x66290FB mov [rbp+0x178],rcx
    rax = frame(0x19D0);               // 0x6629102 mov rax,[rbp+0x19D0]
    r14 = mem(rax + 0x338);            // 0x6629109 mov r14,[rax+0x338]
    if (r14 == mem(rax + 0x340)) return 0x6629649; // 0x6629110 cmp r14,[rax+0x340] ; 0x6629117 je 0x6629649
    mem(r14) = rbx;                    // 0x662911D mov [r14],rbx
    mem(r14 + 8) = rcx;                // 0x6629120 mov [r14+8],rcx
    mem(rax + 0x338) += 0x10;          // 0x6629124 add qword ptr [rax+0x338],0x10

loc_662912C:
    // 0x662912C..0x66291E2: conditional byte set + check this+0x318
    if (frame_byte(0x19A0) != 0) {     // 0x662912C cmp byte ptr [rbp+0x19A0],0 ; 0x6629133 je 0x662914D
        rax = frame(0x1990);           // 0x6629135 mov rax,[rbp+0x1990]
        rax = mem(rax);                // 0x662913C mov rax,[rax]
        rcx = r13;                     // 0x662913F mov rcx,r13
        rcx <<= 4;                     // 0x6629142 shl rcx,4
        rax = mem(rax + rcx);          // 0x6629146 mov rax,[rax+rcx]
        mem8(rax) = 1;                 // 0x662914A mov byte ptr [rax],1
    }
    rcx = frame(0x19D0);               // 0x662914D mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x320);            // 0x6629154 mov r14,[rcx+0x320]
    rax = r14;                         // 0x662915B mov rax,r14
    rax -= mem(rcx + 0x318);           // 0x662915E sub rax,[rcx+0x318]
    rax >>= 4;                         // 0x6629165 sar rax,4
    if (rax >= r15) goto loc_66291E2;  // 0x6629169 cmp rax,r15 ; 0x662916C jae 0x66291E2
    // Allocate for this+0x318 (size 0x30)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x662916E mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x6629175 mov rax,[rcx]
    rax = mem(rax + 8);                // 0x6629178 mov rax,[rax+8]
    rdx = 0x30;                        // 0x662917C mov edx,0x30
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629181 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x6629187 mov rbx,rax
    if (rax == 0) return 0x662A964;    // 0x662918B test rax,rax ; 0x662918E je 0x662A964
    mem(rbx + 8) = rdi;                // 0x6629194 mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEAF0;   // 0x6629198 lea rax,[0xF2BEAF0]
    mem(rbx) = rax;                    // 0x662919F mov [rbx],rax
    r12 = rbx;                         // 0x66291A2 mov r12,rbx
    r12 += 0x10;                       // 0x66291A5 add r12,0x10
    *reinterpret_cast<__m128*>(rbx + 0x10) = _mm_setzero_ps(); // 0x66291A9 movups [rbx+0x10],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x20) = _mm_setzero_ps(); // 0x66291AD movups [rbx+0x20],xmm6
    frame(0x170) = r12;                // 0x66291B1 mov [rbp+0x170],r12
    frame(0x178) = rbx;                // 0x66291B8 mov [rbp+0x178],rbx
    rcx = frame(0x19D0);               // 0x66291BF mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + 0x328)) return 0x66296FD; // 0x66291C6 cmp r14,[rcx+0x328] ; 0x66291CD je 0x66296FD
    mem(r14) = r12;                    // 0x66291D3 mov [r14],r12
    mem(r14 + 8) = rbx;                // 0x66291D6 mov [r14+8],rbx
    mem(rcx + 0x320) += 0x10;          // 0x66291DA add qword ptr [rcx+0x320],0x10

loc_66291E2:
    // 0x66291E2..0x662927F: check this+0x2D0
    rcx = frame(0x19D0);               // 0x66291E2 mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x2D8);            // 0x66291E9 mov r14,[rcx+0x2D8]
    rax = r14;                         // 0x66291F0 mov rax,r14
    rax -= mem(rcx + 0x2D0);           // 0x66291F3 sub rax,[rcx+0x2D0]
    rax >>= 4;                         // 0x66291FA sar rax,4
    if (rax >= r15) goto loc_662927F;  // 0x66291FE cmp rax,r15 ; 0x6629201 jae 0x662927F
    // Allocate for this+0x2D0 (size 0x50)
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x6629203 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x662920A mov rax,[rcx]
    rax = mem(rax + 8);                // 0x662920D mov rax,[rax+8]
    rdx = 0x50;                        // 0x6629211 mov edx,0x50
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629216 call qword ptr [0xF99FFA0]
    rbx = rax;                         // 0x662921C mov rbx,rax
    if (rax == 0) return 0x662A974;    // 0x6629220 test rax,rax ; 0x6629223 je 0x662A974
    mem(rbx + 8) = rdi;                // 0x6629229 mov [rbx+8],rdi
    rax = kData_66232b0_c03_F2BEB10;   // 0x662922D lea rax,[0xF2BEB10]
    mem(rbx) = rax;                    // 0x6629234 mov [rbx],rax
    r12 = rbx;                         // 0x6629237 mov r12,rbx
    r12 += 0x10;                       // 0x662923A add r12,0x10
    *reinterpret_cast<__m128*>(rbx + 0x10) = _mm_setzero_ps(); // 0x662923E movups [rbx+0x10],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x20) = _mm_setzero_ps(); // 0x6629242 movups [rbx+0x20],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x30) = _mm_setzero_ps(); // 0x6629246 movups [rbx+0x30],xmm6
    *reinterpret_cast<__m128*>(rbx + 0x40) = _mm_setzero_ps(); // 0x662924A movups [rbx+0x40],xmm6
    frame(0x170) = r12;                // 0x662924E mov [rbp+0x170],r12
    frame(0x178) = rbx;                // 0x6629255 mov [rbp+0x178],rbx
    rcx = frame(0x19D0);               // 0x662925C mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + 0x2E0)) return 0x66297C5; // 0x6629263 cmp r14,[rcx+0x2E0] ; 0x662926A je 0x66297C5
    mem(r14) = r12;                    // 0x6629270 mov [r14],r12
    mem(r14 + 8) = rbx;                // 0x6629273 mov [r14+8],rbx
    mem(rcx + 0x2D8) += 0x10;          // 0x6629277 add qword ptr [rcx+0x2D8],0x10

loc_662927F:
    // 0x662927F..0x66292B0: check this+0x300 (entry to next chunk)
    rcx = frame(0x19D0);               // 0x662927F mov rcx,[rbp+0x19D0]
    r14 = mem(rcx + 0x308);            // 0x6629286 mov r14,[rcx+0x308]
    rax = r14;                         // 0x662928D mov rax,r14
    rax -= mem(rcx + 0x300);           // 0x6629290 sub rax,[rcx+0x300]
    rax >>= 4;                         // 0x6629297 sar rax,4
    if (rax >= r15) return 0x66293AF;  // 0x662929B cmp rax,r15 ; 0x662929E jae 0x66293AF
    // Allocate for this+0x300 (size 0xE0) - this is the entry to chunk 5
    rcx = mem(kData_66232b0_c03_1233E1A8); // 0x66292A4 mov rcx,[0x1233E1A8]
    rax = mem(rcx);                    // 0x66292AB mov rax,[rcx]
    rax = mem(rax + 8);                // 0x66292AE mov rax,[rax+8]
    rdx = 0xE0;                        // 0x66292B2 mov edx,0xE0
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x66292B7 call qword ptr [0xF99FFA0]

    return 0x66292B0;
}
} // namespace framebuilder
} // namespace native