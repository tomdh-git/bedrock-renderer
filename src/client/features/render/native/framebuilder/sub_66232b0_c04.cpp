// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x66292b0..0x662a9f1
// Chunk 5/10 of BgfxFrameBuilder::endFrame: inlined std::vector<shared_ptr-like, 16-byte element>
//   emplace_back slow paths (capacity growth) for this+0x2B8/0x2D0/0x2E8/0x300/0x318/0x330,
//   the per-element loop body at 0x66293af, and the allocation-failure thunks at 0x662a924.
// Register map at entry: rax = allocator entry, rcx = 0xE0, rdx = flagged object, rbx/rsi/rdi/r12-r15
//   callee-saved and live, rbp = frame base, rsp = rbp-0x80, xmm6 = zero vector.
#include "client/features/render/native/framebuilder/sub_66232b0_c04.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <emmintrin.h>

#if 0
// Verbatim call and boundary quotes of the chunk (copied from rdis).
// First and last instruction of the chunk range:
0x66292b0  or [rdx+0xE0],dil
0x662a9ec  jmp 0x6629941
// Call sites:
0x66292b7  call qword ptr [0xF99FFA0]
0x662947e  call 0xBC55740
0x66294a8  call 0xBC56C70
0x662955a  call qword ptr [0xF99FFA0]
0x6629622  call qword ptr [0xF99FFA0]
0x66296d6  call qword ptr [0xF99FFA0]
0x662979e  call qword ptr [0xF99FFA0]
0x6629866  call qword ptr [0xF99FFA0]
0x662992e  call qword ptr [0xF99FFA0]
0x6629963  call qword ptr [0xF99FFA0]
0x6629979  call 0x9BC830
0x6629ad2  call qword ptr [0xF99FFA0]
0x6629ae9  call qword ptr [0xF99FFA0]
0x6629b34  call 0xE935700
0x6629b9a  call qword ptr [0xF99FFA0]
0x6629bb4  call qword ptr [0xF99FFA0]
0x6629c13  call qword ptr [0xF99FFA0]
0x6629c25  call 0x9BC830
0x6629d82  call qword ptr [0xF99FFA0]
0x6629d99  call qword ptr [0xF99FFA0]
0x6629de4  call 0xE935700
0x6629e43  call qword ptr [0xF99FFA0]
0x6629e5d  call qword ptr [0xF99FFA0]
0x6629eb5  call qword ptr [0xF99FFA0]
0x6629ec7  call 0x9BC830
0x662a022  call qword ptr [0xF99FFA0]
0x662a039  call qword ptr [0xF99FFA0]
0x662a084  call 0xE935700
0x662a0e3  call qword ptr [0xF99FFA0]
0x662a0fd  call qword ptr [0xF99FFA0]
0x662a155  call qword ptr [0xF99FFA0]
0x662a167  call 0x9BC830
0x662a2c2  call qword ptr [0xF99FFA0]
0x662a2d9  call qword ptr [0xF99FFA0]
0x662a324  call 0xE935700
0x662a383  call qword ptr [0xF99FFA0]
0x662a39d  call qword ptr [0xF99FFA0]
0x662a3f5  call qword ptr [0xF99FFA0]
0x662a407  call 0x9BC830
0x662a562  call qword ptr [0xF99FFA0]
0x662a579  call qword ptr [0xF99FFA0]
0x662a5c4  call 0xE935700
0x662a623  call qword ptr [0xF99FFA0]
0x662a63d  call qword ptr [0xF99FFA0]
0x662a695  call qword ptr [0xF99FFA0]
0x662a6a7  call 0x9BC830
0x662a802  call qword ptr [0xF99FFA0]
0x662a819  call qword ptr [0xF99FFA0]
0x662a864  call 0xE935700
0x662a8c3  call qword ptr [0xF99FFA0]
0x662a8dd  call qword ptr [0xF99FFA0]
0x662a929  call 0x9BC830
0x662a939  call 0x9BC830
0x662a949  call 0x9BC830
0x662a959  call 0x9BC830
0x662a969  call 0x9BC830
0x662a979  call 0x9BC830
0x662a989  call 0x9BC830
0x662a99b  call 0x9BC830
0x662a9aa  call 0x9BC830
0x662a9b9  call 0x9BC830
0x662a9c8  call 0x9BC830
0x662a9d7  call 0x9BC830
0x662a9e6  call 0x9BC830
#endif

namespace native {
namespace framebuilder {

const Boundary<void, uintptr_t> boundary_alloc_fail_9bc830("9BC830");

static inline uintptr_t sub_66232b0_c04_step(ChunkState_66232b0_c04& s) {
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
    uintptr_t r8 = 0;
    uintptr_t r9 = 0;
    uintptr_t r10 = 0;
    uintptr_t r11 = 0;
    uint32_t eax = 0;
    uint32_t r9d = 0;
    __m128i xmm6 = _mm_setzero_si128(); // zero vector: source of every `movups [..],xmm6`
    __m128d xmm0 = _mm_setzero_pd();
    float xmm0_ss = 0.0f;
    __m128i xmm0_zero = _mm_setzero_si128();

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

    // ---------------------------------------------------------------- entry block
    // 0x66292b0..0x66292c4
    mem8(rdx + 0xE0) |= static_cast<uint8_t>(rdi);                        // 0x66292b0  or [rdx+0xE0],dil
    reinterpret_cast<cfg_guard_fn>(rax)(reinterpret_cast<void*>(rcx),
                                        reinterpret_cast<void*>(rdx), nullptr, nullptr); // 0x66292b7  call qword ptr [0xF99FFA0]
    rbx = rax;                                                            // 0x66292be  mov rbx,rax
    if (rbx == 0) return 0x662A984;                                       // 0x66292c1  test rax,rax ; 0x66292c4  je 0x662A984
    goto loc_66292ca;

loc_66292ca:
    // 0x66292ca..0x6629325 : construct the 0xE0-byte object at rbx
    mem(rbx + 8) = rdi;                       // 0x66292ca  mov [rbx+8],rdi
    rax = 0xF2BEB30;                          // 0x66292ce  lea rax,[0xF2BEB30]
    mem(rbx) = rax;                           // 0x66292d5  mov [rbx],rax
    r12 = rbx + 0x10;                         // 0x66292d8  mov r12,rbx ; 0x66292db  add r12,0x10
    zero16(rbx + 0x50);                       // 0x66292df  movups [rbx+0x50],xmm6
    zero16(rbx + 0x60);                       // 0x66292e3  movups [rbx+0x60],xmm6
    zero16(rbx + 0x10);                       // 0x66292e7  movups [rbx+0x10],xmm6
    zero16(rbx + 0x20);                       // 0x66292eb  movups [rbx+0x20],xmm6
    zero16(rbx + 0x30);                       // 0x66292ef  movups [rbx+0x30],xmm6
    zero16(rbx + 0x40);                       // 0x66292f3  movups [rbx+0x40],xmm6
    zero16(rbx + 0x70);                       // 0x66292f7  movups [rbx+0x70],xmm6
    zero16(rbx + 0x80);                       // 0x66292fb  movups [rbx+0x80],xmm6
    zero16(rbx + 0x90);                       // 0x6629302  movups [rbx+0x90],xmm6
    zero16(rbx + 0xA0);                       // 0x6629309  movups [rbx+0xA0],xmm6
    zero16(rbx + 0xB0);                       // 0x6629310  movups [rbx+0xB0],xmm6
    zero16(rbx + 0xC0);                       // 0x6629317  movups [rbx+0xC0],xmm6
    zero16(rbx + 0xD0);                       // 0x662931e  movups [rbx+0xD0],xmm6
    // 0x6629325..0x6629377 : per-field initialisers
    mem(rbx + 0x50) = rdi;                    // 0x6629325  mov [rbx+0x50],rdi
    zero16(rbx + 0x58);                       // 0x6629329  movups [rbx+0x58],xmm6
    mem(rbx + 0x68) = 0;                      // 0x662932d  mov qword ptr [rbx+0x68],0
    mem(rbx + 0x70) = 0xF;                    // 0x6629335  mov qword ptr [rbx+0x70],0xF
    mem(rbx + 0x9F) = 0;                      // 0x662933d  mov qword ptr [rbx+0x9F],0
    mem(rbx + 0x98) = 0;                      // 0x6629348  mov qword ptr [rbx+0x98],0
    mem(rbx + 0xA8) = rdi;                    // 0x6629353  mov [rbx+0xA8],rdi
    zero16(rbx + 0xB0);                       // 0x662935a  movups [rbx+0xB0],xmm6
    mem(rbx + 0xC0) = 0;                      // 0x6629361  mov qword ptr [rbx+0xC0],0
    mem(rbx + 0xC8) = 0xF;                    // 0x662936c  mov qword ptr [rbx+0xC8],0xF
    mem8(rbx + 0xD9) = 1;                     // 0x6629377  mov byte ptr [rbx+0xD9],1
    // 0x662937e..0x66293a7 : save and emplace into the vector at this+0x300
    frame(0x170) = r12;                       // 0x662937e  mov [rbp+0x170],r12
    frame(0x178) = rbx;                       // 0x6629385  mov [rbp+0x178],rbx
    rcx = frame(0x19D0);                      // 0x662938c  mov rcx,[rbp+0x19D0]
    if (r14 == mem(rcx + kVec_66232b0_c04_v300 + 0x10)) return 0x662988D; // 0x6629393  cmp r14,[rcx+0x310] ; 0x662939a  je 0x662988D
    mem(r14) = r12;                           // 0x66293a0  mov [r14],r12
    mem(r14 + 8) = rbx;                       // 0x66293a3  mov [r14+8],rbx
    mem(rcx + kVec_66232b0_c04_v300 + 8) += 0x10; // 0x66293a7  add qword ptr [rcx+0x308],0x10
    goto loc_66293af;

loc_66293af:
    // 0x66293af..0x66294ba : per-element loop body (loop head shared with the preceding chunk)
    rax = frame(0x1950);                      // 0x66293af  mov rax,[rbp+0x1950]
    rdx = frame(0x1998);                      // 0x66293b6  mov rdx,[rbp+0x1998]
    rcx = mem(rdx + 0x38);                    // 0x66293bd  mov rcx,[rdx+0x38]
    if (mem(rdx + 0x40) == rcx) goto loc_6629400; // 0x66293c1  cmp [rdx+0x40],rcx ; 0x66293c5  je short 0x6629400
    rdx = r13;                                // 0x66293c7  mov rdx,r13
    rdx <<= 9;                                // 0x66293ca  shl rdx,9
    rdx = rdx + r13 * 8;                      // 0x66293ce  lea rdx,[rdx+r13*8]
    xmm0_ss = *reinterpret_cast<float*>(rcx + rdx + 0x124); // 0x66293d2  movss xmm0,[rcx+rdx+0x124]
    frame_float(0x170) = xmm0_ss;             // 0x66293db  movss [rbp+0x170],xmm0
    xmm0_ss = *reinterpret_cast<float*>(rcx + rdx + 0x128); // 0x66293e3  movss xmm0,[rcx+rdx+0x128]
    frame_float(0x174) = xmm0_ss;             // 0x66293ec  movss [rbp+0x174],xmm0
    xmm0_ss = *reinterpret_cast<float*>(rcx + rdx + 0x12C); // 0x66293f4  movss xmm0,[rcx+rdx+0x12C]
    goto loc_662940f;                         // 0x66293fd  jmp short 0x662940F

loc_6629400:
    frame(0x170) = 0;                         // 0x6629400  mov qword ptr [rbp+0x170],0
    xmm0 = _mm_setzero_pd();                  // 0x662940b  xorpd xmm0,xmm0

loc_662940f:
    rcx = r13 * 0x618;                        // 0x662940f  imul rcx,r13,0x618
    r9 = rax + rcx;                           // 0x6629416  lea r9,[rax+rcx]
    rdx = rax + rcx;                          // 0x662941a  lea rdx,[rax+rcx]
    rdx += 0x60;                              // 0x662941e  add rdx,0x60
    r8 = rax + rcx + 0x20;                    // 0x6629422  lea r8,[rax+rcx+0x20]
    frame_float(0x178) = xmm0_ss;             // 0x6629427  movss [rbp+0x178],xmm0
    rax = frame(0x19C0);                      // 0x662942f  mov rax,[rbp+0x19C0]
    rax = mem(rax);                           // 0x6629436  mov rax,[rax]
    rsi = r13;                                // 0x6629439  mov rsi,r13
    rsi <<= 4;                                // 0x662943c  shl rsi,4
    rcx = mem(rax + rsi);                     // 0x6629440  mov rcx,[rax+rsi]
    rax = frame(0x1970);                      // 0x6629444  mov rax,[rbp+0x1970]
    rax = mem(rax);                           // 0x662944b  mov rax,[rax]
    rax = mem(rax + 0x18);                    // 0x662944e  mov rax,[rax+0x18]
    r10 = 0xE60;                              // 0x6629452  mov r10d,0xE60
    rax += r10;                               // 0x6629458  add rax,r10
    r9d = mem32(r9 + 0x14);                   // 0x662945b  mov r9d,[r9+0x14]
    frame_dword(0x15B0) = r9d;                // 0x662945f  mov [rbp+0x15B0],r9d
    // 0x6629466  mov [rsp+0x28],rax ; 0x662946b  lea rax,[rbp+0x15B0] ; 0x6629472  mov [rsp+0x20],rax ; 0x6629477  lea r9,[rbp+0x170]
    r10 = rax; // scale/uniform pointer (6th argument)
    sub_bc55740(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rbp + 0x170),
                reinterpret_cast<void*>(rbp + 0x15B0), reinterpret_cast<void*>(r10)); // 0x662947e  call 0xBC55740
    rax = frame(0x19A8);                      // 0x6629484  mov rax,[rbp+0x19A8]
    rax = mem(rax);                           // 0x662948b  mov rax,[rax]
    rcx = mem(rax + rsi);                     // 0x662948e  mov rcx,[rax+rsi]
    rax = frame(0x1970);                      // 0x6629492  mov rax,[rbp+0x1970]
    rax = mem(rax);                           // 0x6629499  mov rax,[rax]
    rdx = mem(rax + 0x18);                    // 0x662949c  mov rdx,[rax+0x18]
    eax = 0xE60;                              // 0x66294a0  mov eax,0xE60
    rdx += eax;                               // 0x66294a5  add rdx,rax
    sub_bc56c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x66294a8  call 0xBC56C70
    ++r13;                                    // 0x66294ae  inc r13
    if (r13 < r15) return 0x6628C90;          // 0x66294b1  cmp r13,r15 ; 0x66294b4  jb 0x6628C90
    return 0x662A9F1;                         // 0x66294ba  jmp 0x662A9F1

    // ================================================================ shared tail
    // The six emplace paths below end in one inlined STL relocate-and-publish sequence,
    // emitted six times by the compiler. It is translated once here; each call site cites its copy:
    //   0x6629981..0x6629c00 (vec+0x2B8), 0x6629c2d..0x6629e9f (vec+0x2E8),
    //   0x6629ecf..0x662a13f (vec+0x330), 0x662a16f..0x662a3df (vec+0x318),
    //   0x662a40f..0x662a67f (vec+0x2D0), 0x662a6af..0x662a91f (vec+0x300).
    // Parameters: vector byte offset B, insertion byte offset, the two element words,
    //   the frame slot holding a pointer to the old begin pointer, the new capacity in bytes
    //   (0 = take it from rsi), and the address control returns to.
    auto relocate_vector = [&](uintptr_t B, uintptr_t insert_off, uintptr_t v0, uintptr_t v1,
                               uintptr_t begin_slot_addr, uintptr_t capacity_bytes,
                               uintptr_t next_pc) -> uintptr_t {
        // mov [rdi+off],v0 ; mov [rdi+off+8],v1 ; movaps [rbp+0x170],xmm6
        mem(rdi + insert_off) = v0;
        mem(rdi + insert_off + 8) = v1;
        zero16(rbp + 0x170);
        uintptr_t thisp = frame(0x19D0);
        uintptr_t old_begin = mem(thisp + B);
        uintptr_t old_end = mem(thisp + B + 8);
        // 0x66299a6 / 0x6629c52 / ... : cmp r14,oldend ; je (no tail part to move)
        if (r14 != old_end) {
            // 0x66299af : cmp oldbegin,r14 ; je
            if (old_begin != r14) {
                uintptr_t off = 0;
                do { // 0x66299c0..0x66299e9 (movups zero, both words, movups zero of the source)
                    zero16(rdi + off);
                    mem(rdi + off) = mem(old_begin + off);
                    mem(rdi + off + 8) = mem(old_begin + off + 8);
                    zero16(old_begin + off);
                    off += 0x10;
                } while (old_begin + off != r14);
                thisp = frame(0x19D0);
                old_end = mem(thisp + B + 8); // 0x66299eb..0x66299f2 reload old end
            }
            // 0x66299f9 : cmp r14,oldend ; je
            if (r14 != old_end) {
                uintptr_t dst = rdi + insert_off + 0x10;
                uintptr_t off = 0;
                do { // 0x6629a10..0x6629a3a
                    zero16(dst + off);
                    mem(dst + off) = mem(r14 + off);
                    mem(dst + off + 8) = mem(r14 + off + 8);
                    zero16(r14 + off);
                    off += 0x10;
                } while (r14 + off != old_end);
            }
        } else if (old_begin != r14) {
            // 0x6629a3e..0x6629a79 (the tail is empty: copy the whole old range)
            uintptr_t off = 0;
            do {
                zero16(rdi + off);
                mem(rdi + off) = mem(old_begin + off);
                mem(rdi + off + 8) = mem(old_begin + off + 8);
                zero16(old_begin + off);
                off += 0x10;
            } while (old_begin + off != r14);
        }
        // 0x6629a7b / ... : mov rax,[rbp+19C0] ; mov rbx,[rax]
        uintptr_t elem = mem(begin_slot_addr);
        if (elem != 0) {
            r12 = mem(thisp + B + 8); // old end used as the loop bound
            if (elem != r12) {
                do { // 0x6629ab9..0x6629aef release loop over the old elements
                    r14 = mem(elem + 8);
                    if (r14 != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) == 0) {
                        // mov rax,[r14] ; mov rax,[rax] ; mov rcx,r14 ; call guard -> vtable[0]
                        reinterpret_cast<cfg_guard_fn>(mem(mem(r14)))(reinterpret_cast<void*>(r14), nullptr, nullptr, nullptr);
                        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) == 0) {
                            // mov rax,[r14] ; mov rax,[rax+8] ; mov rcx,r14 ; call guard -> vtable[1]
                            reinterpret_cast<cfg_guard_fn>(mem(mem(r14) + 8))(reinterpret_cast<void*>(r14), nullptr, nullptr, nullptr);
                        }
                    }
                    elem += 0x10;
                } while (elem != r12);
            }
            elem = mem(begin_slot_addr); // 0x6629af1 reload old begin
            // 0x6629afb..0x6629b31 : freed size and optional -8 header adjust
            uintptr_t bytes = mem(thisp + B + 0x10) - elem;
            if (bytes >= 0x1000) {
                uintptr_t hdr = mem(elem - 8);
                uintptr_t adj = (elem - 8) - hdr;
                if (adj >= 0x20) return 0x662DA3F;
                bytes += 0x27;
                elem = hdr;
            }
            sub_e935700(reinterpret_cast<void*>(elem)); // 0x6629b34 call 0xE935700
        }
        // 0x6629b39..0x6629bfd : publish the new buffer
        rbx = frame(0x178);
        thisp = frame(0x19D0);
        mem(thisp + B) = rdi;
        r15 <<= 4;
        r15 += rdi;
        mem(thisp + B + 8) = r15;
        uintptr_t cap = (capacity_bytes != 0 ? capacity_bytes : rsi) + rdi;
        mem(thisp + B + 0x10) = cap;
        rdi = 0x100000001;
        r15 = frame(0x19B8);
        if (rbx != 0 && _InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) == 0) {
            reinterpret_cast<cfg_guard_fn>(mem(mem(rbx)))(reinterpret_cast<void*>(rbx), nullptr, nullptr, nullptr);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) == 0) {
                reinterpret_cast<cfg_guard_fn>(mem(mem(rbx) + 8))(reinterpret_cast<void*>(rbx), nullptr, nullptr, nullptr);
            }
        }
        return next_pc;
    };

    // ================================================================ head 1: this+0x2B8
    // 0x66294bf..0x662957c
loc_66294bf:
    r12 = r14;                                 // 0x66294bf  mov r12,r14
    rax = frame(0x19C0);                       // 0x66294c2  mov rax,[rbp+0x19C0]
    r12 -= mem(rax);                           // 0x66294c9  sub r12,[rax]
    rcx = r12 >> 4;                            // 0x66294cc  sar rcx,4
    r15 = rcx + 1;                             // 0x66294d0  lea r15,[rcx+1]
    rax = rcx >> 1;                            // 0x66294d4  mov rax,rcx ; 0x66294d7  shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;                    // 0x66294da  mov r8,0xFFFFFFFFFFFFFFF
    rdx = r8 - rax;                            // 0x66294e8  mov rdx,r8 ; 0x66294eb  sub rdx,rax
    rax += rcx;                                // 0x66294ee  add rax,rcx
    if (rax <= r15) rax = r15;                 // 0x66294f1  cmp rax,r15 ; 0x66294f4  cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // 0x66294f8  cmp rcx,rdx ; 0x66294fb  cmova rax,r8
    rcx = rax;                                 // 0x66294ff  mov rcx,rax
    if ((rcx >> 0x3C) != 0) return 0x662E4A4;  // 0x6629502  shr rcx,0x3C ; 0x6629506  jne 0x662E4A4
    rdx = rax << 4;                            // 0x662950c  mov rdx,rax ; 0x662950f  shl rdx,4
    frame(0x19C8) = rdx;                       // 0x6629515  mov [rbp+0x19C8],rdx
    if (rax == 0) goto loc_662997f;            // 0x6629518  test rax,rax ; 0x662951c  je 0x662997F
    if (rax < 0x100) goto loc_6629955;         // 0x6629522  cmp rax,0x100 ; 0x6629528  jb 0x6629955
    rcx = 0xFFFFFFFFFFFFFFE;                   // 0x662952e  mov rcx,0xFFFFFFFFFFFFFFE
    if (rax >= rcx) return 0x662E56B;          // 0x6629538  cmp rax,rcx ; 0x662953b  jae 0x662E56B
    rdx += 0x27;                               // 0x662953d  add rdx,0x27
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629545  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x662954c  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x662954f  mov rax,[rax+8]
    frame(0x1980) = rdx;                       // 0x6629553  mov [rbp+0x1980],rdx
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662955a call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629561  mov rdi,rax
    if (rdi == 0) goto loc_662a994;            // 0x6629564  test rax,rax ; 0x6629568  je 0x662A994
loc_662956d:
    rax = rdi;                                 // 0x662956d  mov rax,rdi
    rdi += 0x27;                               // 0x6629570  add rdi,0x27
    rdi &= ~static_cast<uintptr_t>(0x1F);      // 0x6629574  and rdi,0xFFFFFFFFFFFFFFE0
    mem(rdi - 8) = rax;                        // 0x6629578  mov [rdi-8],rax
    return relocate_vector(kVec_66232b0_c04_v2B8, r12, r13, rbx, frame(0x19C0), frame(0x19C8), 0x6628D98);

loc_6629955:
    // 0x6629955..0x662997e : small allocation, rdx already holds the byte size
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629955  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x662995c  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x662995f  mov rax,[rax+8]
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629963 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x662996a  mov rdi,rax
    if (rdi == 0) {                            // 0x662996d  test rax,rax ; 0x6629970  jne loc_6629981
        rcx = frame(0x19C8);                   // 0x6629972  mov rcx,[rbp+0x19C8]
        boundary_alloc_fail_9bc830(rcx);       // 0x6629979  call 0x9BC830
        rdi = 0;                               // 0x662997f  xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v2B8, r12, r13, rbx, frame(0x19C0), frame(0x19C8), 0x6628D98);

loc_662997f:
    // 0x662997f  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v2B8, r12, r13, rbx, frame(0x19C0), frame(0x19C8), 0x6628D98);

    // ================================================================ head 2: this+0x2E8
    // 0x6629581..0x6629648
loc_6629581:
    frame(0x19C8) = r13;                       // 0x6629581  mov [rbp+0x19C8],r13
    rax = mem(rcx + kVec_66232b0_c04_v2E8);    // 0x6629588  mov rax,[rcx+0x2E8]
    r15 = mem(rcx + kVec_66232b0_c04_v2E8 + 8);// 0x662958f  mov r15,[rcx+0x2F0]
    r15 -= rax;                                // 0x6629596  sub r15,rax
    r15 >>= 4;                                 // 0x6629599  sar r15,4
    r13 = r14;                                 // 0x662959d  mov r13,r14
    r13 -= rax;                                // 0x66295a0  sub r13,rax
    ++r15;                                     // 0x66295a3  inc r15
    rcx = r13 >> 4;                            // 0x66295a7  sar rcx,4
    rax = rcx >> 1;                            // 0x66295ab  mov rax,rcx ; 0x66295ae  shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;                    // 0x66295b1  mov r8,0xFFFFFFFFFFFFFFF
    rdx = r8 - rax;                            // 0x66295bf  mov rdx,r8 ; 0x66295c2  sub rdx,rax
    rax += rcx;                                // 0x66295c5  add rax,rcx
    if (rax <= r15) rax = r15;                 // 0x66295c8  cmp rax,r15 ; 0x66295cb  cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // 0x66295cf  cmp rcx,rdx ; 0x66295d2  cmova rax,r8
    rcx = rax;                                 // 0x66295d6  mov rcx,rax
    if ((rcx >> 0x3C) != 0) return 0x662E4AA;  // 0x66295d9  shr rcx,0x3C ; 0x66295dd  jne 0x662E4AA
    rsi = rax << 4;                            // 0x66295e3  mov rsi,rax ; 0x66295e6  shl rsi,4
    if (rax == 0) goto loc_6629c2b;            // 0x66295ea  test rax,rax ; 0x66295eb  je 0x6629C2B
    if (rax < 0x100) goto loc_6629c02;         // 0x66295f1  cmp rax,0x100 ; 0x66295f7  jb 0x6629C02
    rcx = 0xFFFFFFFFFFFFFFE;                   // 0x66295fd  mov rcx,0xFFFFFFFFFFFFFFE
    if (rax >= rcx) return 0x662E559;          // 0x6629607  cmp rax,rcx ; 0x662960a  jae 0x662E559
    rdx = rsi + 0x27;                          // 0x662960c  lea rdx,[rsi+0x27]
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629610  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x6629617  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x662961a  mov rax,[rax+8]
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629622 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629629  mov rdi,rax
    if (rdi == 0) goto loc_662a9a6;            // 0x662962c  test rax,rax ; 0x6629630  je 0x662A9A6
loc_6629635:
    rax = rdi;                                 // 0x6629635  mov rax,rdi
    rdi += 0x27;                               // 0x6629638  add rdi,0x27
    rdi &= ~static_cast<uintptr_t>(0x1F);      // 0x662963c  and rdi,0xFFFFFFFFFFFFFFE0
    mem(rdi - 8) = rax;                        // 0x6629640  mov [rdi-8],rax
    return relocate_vector(kVec_66232b0_c04_v2E8, r13, r12, rbx, frame(0x1978), 0, 0x6628E41);

loc_6629c02:
    // 0x6629c02..0x6629c2a : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629c02  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x6629c09  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x6629c0c  mov rax,[rax+8]
    rdx = rsi;                                 // 0x6629c10  mov rdx,rsi
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629c13 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629c1a  mov rdi,rax
    if (rdi == 0) {                            // 0x6629c1d  test rax,rax ; 0x6629c20  jne loc_6629c2d
        rcx = rsi;                             // 0x6629c22  mov rcx,rsi
        boundary_alloc_fail_9bc830(rcx);       // 0x6629c25  call 0x9BC830
        rdi = 0;                               // 0x6629c2b  xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v2E8, r13, r12, rbx, frame(0x1978), 0, 0x6628E41);

loc_6629c2b:
    // 0x6629c2b  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v2E8, r13, r12, rbx, frame(0x1978), 0, 0x6628E41);

    // ================================================================ head 3: this+0x330
    // 0x6629649..0x66296f8
loc_6629649:
    r12 = r14;                                 // 0x6629649  mov r12,r14
    rax = frame(0x1990);                       // 0x662964c  mov rax,[rbp+0x1990]
    r12 -= mem(rax);                           // 0x6629653  sub r12,[rax]
    rcx = r12 >> 4;                            // 0x6629656  sar rcx,4
    r15 = rcx + 1;                             // 0x662965a  lea r15,[rcx+1]
    rax = rcx >> 1;                            // 0x662965e  mov rax,rcx ; 0x6629661  shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;                    // 0x6629664  mov r8,0xFFFFFFFFFFFFFFF
    rdx = r8 - rax;                            // 0x6629672  mov rdx,r8 ; 0x6629675  sub rdx,rax
    rax += rcx;                                // 0x6629678  add rax,rcx
    if (rax <= r15) rax = r15;                 // 0x662967b  cmp rax,r15 ; 0x662967e  cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // 0x6629682  cmp rcx,rdx ; 0x6629685  cmova rax,r8
    rcx = rax;                                 // 0x6629689  mov rcx,rax
    if ((rcx >> 0x3C) != 0) return 0x662E4B0;  // 0x662968c  shr rcx,0x3C ; 0x6629690  jne 0x662E4B0
    rsi = rax << 4;                            // 0x6629696  mov rsi,rax ; 0x6629699  shl rsi,4
    if (rax == 0) goto loc_6629ecd;            // 0x662969d  test rax,rax ; 0x662969f  je 0x6629ECD
    if (rax < 0x100) goto loc_6629ea4;         // 0x66296a5  cmp rax,0x100 ; 0x66296ab  jb 0x6629EA4
    rcx = 0xFFFFFFFFFFFFFFE;                   // 0x66296b1  mov rcx,0xFFFFFFFFFFFFFFE
    if (rax >= rcx) return 0x662E571;          // 0x66296bb  cmp rax,rcx ; 0x66296be  jae 0x662E571
    rdx = rsi + 0x27;                          // 0x66296c0  lea rdx,[rsi+0x27]
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x66296c4  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x66296cb  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x66296ce  mov rax,[rax+8]
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x66296d6 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x66296dd  mov rdi,rax
    if (rdi == 0) goto loc_662a9b5;            // 0x66296e0  test rax,rax ; 0x66296e4  je 0x662A9B5
loc_66296e9:
    rax = rdi;                                 // 0x66296e9  mov rax,rdi
    rdi += 0x27;                               // 0x66296ec  add rdi,0x27
    rdi &= ~static_cast<uintptr_t>(0x1F);      // 0x66296f0  and rdi,0xFFFFFFFFFFFFFFE0
    mem(rdi - 8) = rax;                        // 0x66296f4  mov [rdi-8],rax
    return relocate_vector(kVec_66232b0_c04_v330, r12, rbx, frame(0x19C8), frame(0x1990), 0, 0x662912C);

loc_6629ea4:
    // 0x6629ea4..0x6629ecc : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);     // 0x6629ea4  mov rcx,[0x1233E1A8]
    rax = mem(rcx);                            // 0x6629eab  mov rax,[rcx]
    rax = mem(rax + 8);                        // 0x6629eae  mov rax,[rax+8]
    rdx = rsi;                                 // 0x6629eb2  mov rdx,rsi
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629eb5 call qword ptr [0xF99FFA0]
    rdi = rax;                                 // 0x6629ebc  mov rdi,rax
    if (rdi == 0) {                            // 0x6629ebf  test rax,rax ; 0x6629ec2  jne loc_6629ecf
        rcx = rsi;                             // 0x6629ec4  mov rcx,rsi
        boundary_alloc_fail_9bc830(rcx);       // 0x6629ec7  call 0x9BC830
        rdi = 0;                               // 0x6629ecd  xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v330, r12, rbx, frame(0x19C8), frame(0x1990), 0, 0x662912C);

loc_6629ecd:
    // 0x6629ecd  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v330, r12, rbx, frame(0x19C8), frame(0x1990), 0, 0x662912C);

    // ================================================================ head 4: this+0x318
    // 0x66296fd..0x66297c0
loc_66296fd:
    frame(0x19C8) = r13;                       // mov [rbp+0x19C8],r13
    rax = mem(rcx + kVec_66232b0_c04_v318);    // mov rax,[rcx+0x318]
    r15 = mem(rcx + kVec_66232b0_c04_v318 + 8); // mov r15,[rcx+0x320]
    r15 -= rax;                                // sub r15,rax
    r15 >>= 4;                                 // sar r15,4
    r13 = r14;                                 // mov r13,r14
    r13 -= rax;                                // sub r13,rax
    ++r15;                                     // inc r15
    rcx = r13 >> 4;                            // sar rcx,4
    rax = rcx >> 1;                            // mov rax,rcx ; shr rax,1
    r8 = 0xFFFFFFFFFFFFFFF;
    rdx = r8 - rax;
    rax += rcx;
    if (rax <= r15) rax = r15;                 // cmovbe rax,r15
    if (rcx > rdx) rax = r8;                   // cmova rax,r8
    rcx = rax;
    if ((rcx >> 0x3C) != 0) return 0x662E4B6;  // jne 0x662E4B6 (length_error)
    rsi = rax << 4;                            // mov rsi,rax ; shl rsi,4
    if (rax == 0) goto loc_662a16d;
    if (rax < 0x100) goto loc_662a144;
    rcx = 0xFFFFFFFFFFFFFFE;
    if (rax >= rcx) return 0x662E577;
    rdx = rsi + 0x27;                          // lea rdx,[rsi+0x27]
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662979e call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) goto loc_662a9c4;
loc_66297b1:
    rax = rdi;
    rdi += 0x27;
    rdi &= ~static_cast<uintptr_t>(0x1F);
    mem(rdi - 8) = rax;
    return relocate_vector(kVec_66232b0_c04_v318, r13, r12, rbx, frame(0x1948), 0, 0x66291E2);

loc_662a144:
    // 0x662a144..0x662a16c : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;                                 // mov rdx,rsi
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662a155 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) {
        rcx = rsi;
        boundary_alloc_fail_9bc830(rcx);       // 0x662a167 call 0x9BC830
        rdi = 0;                               // 0x662a16d xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v318, r13, r12, rbx, frame(0x1948), 0, 0x66291E2);

loc_662a16d:
    // 0x662a16d  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v318, r13, r12, rbx, frame(0x1948), 0, 0x66291E2);

    // ================================================================ head 5: this+0x2D0
    // 0x66297c5..0x6629888
loc_66297c5:
    frame(0x19C8) = r13;
    rax = mem(rcx + kVec_66232b0_c04_v2D0);
    r15 = mem(rcx + kVec_66232b0_c04_v2D0 + 8);
    r15 -= rax;
    r15 >>= 4;
    r13 = r14;
    r13 -= rax;
    ++r15;
    rcx = r13 >> 4;
    rax = rcx >> 1;
    r8 = 0xFFFFFFFFFFFFFFF;
    rdx = r8 - rax;
    rax += rcx;
    if (rax <= r15) rax = r15;
    if (rcx > rdx) rax = r8;
    rcx = rax;
    if ((rcx >> 0x3C) != 0) return 0x662E4BC;  // jne 0x662E4BC (length_error)
    rsi = rax << 4;
    if (rax == 0) goto loc_662a40d;
    if (rax < 0x100) goto loc_662a3e4;
    rcx = 0xFFFFFFFFFFFFFFE;
    if (rax >= rcx) return 0x662E55F;
    rdx = rsi + 0x27;
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x6629866 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) goto loc_662a9d3;
loc_6629879:
    rax = rdi;
    rdi += 0x27;
    rdi &= ~static_cast<uintptr_t>(0x1F);
    mem(rdi - 8) = rax;
    return relocate_vector(kVec_66232b0_c04_v2D0, r13, r12, rbx, frame(0x19A8), 0, 0x662927F);

loc_662a3e4:
    // 0x662a3e4..0x662a40c : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662a3f5 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) {
        rcx = rsi;
        boundary_alloc_fail_9bc830(rcx);       // 0x662a407 call 0x9BC830
        rdi = 0;                               // 0x662a40d xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v2D0, r13, r12, rbx, frame(0x19A8), 0, 0x662927F);

loc_662a40d:
    // 0x662a40d  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v2D0, r13, r12, rbx, frame(0x19A8), 0, 0x662927F);

    // ================================================================ head 6: this+0x300
    // 0x662988d..0x6629950
loc_662988d:
    frame(0x19C8) = r13;
    rax = mem(rcx + kVec_66232b0_c04_v300);
    r15 = mem(rcx + kVec_66232b0_c04_v300 + 8);
    r15 -= rax;
    r15 >>= 4;
    r13 = r14;
    r13 -= rax;
    ++r15;
    rcx = r13 >> 4;
    rax = rcx >> 1;
    r8 = 0xFFFFFFFFFFFFFFF;
    rdx = r8 - rax;
    rax += rcx;
    if (rax <= r15) rax = r15;
    if (rcx > rdx) rax = r8;
    rcx = rax;
    if ((rcx >> 0x3C) != 0) return 0x662E4C2;  // jne 0x662E4C2 (length_error)
    rsi = rax << 4;
    if (rax == 0) goto loc_662a6ad;
    if (rax < 0x100) goto loc_662a684;
    rcx = 0xFFFFFFFFFFFFFFE;
    if (rax >= rcx) return 0x662E565;
    rdx = rsi + 0x27;
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662992e call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) goto loc_662a9e2;
loc_6629941:
    rax = rdi;
    rdi += 0x27;
    rdi &= ~static_cast<uintptr_t>(0x1F);
    mem(rdi - 8) = rax;
    return relocate_vector(kVec_66232b0_c04_v300, r13, r12, rbx, frame(0x1928), 0, 0x66293AF);

loc_662a684:
    // 0x662a684..0x662a6ac : small allocation, size in rsi
    rcx = mem(kData_66232b0_c04_1233E1A8);
    rax = mem(rcx);
    rax = mem(rax + 8);
    rdx = rsi;
    rax = reinterpret_cast<cfg_ret_fn>(rax)(reinterpret_cast<void*>(rcx), rdx, 0, 0); // 0x662a695 call qword ptr [0xF99FFA0]
    rdi = rax;
    if (rdi == 0) {
        rcx = rsi;
        boundary_alloc_fail_9bc830(rcx);       // 0x662a6a7 call 0x9BC830
        rdi = 0;                               // 0x662a6ad xor edi,edi
    }
    return relocate_vector(kVec_66232b0_c04_v300, r13, r12, rbx, frame(0x1928), 0, 0x66293AF);

loc_662a6ad:
    // 0x662a6ad  xor edi,edi
    rdi = 0;
    return relocate_vector(kVec_66232b0_c04_v300, r13, r12, rbx, frame(0x1928), 0, 0x66293AF);

    // ================================================================ allocation-failure thunks
    // Each thunk raises the allocation failure (boundary 0x9BC830) and continues where the
    // original continues. 0x662a924..0x662a9ec.
loc_662a924:
    rcx = 0xE8;                                // 0x662a924  mov ecx,0xE8
    boundary_alloc_fail_9bc830(rcx);           // 0x662a929  call 0x9BC830
    return 0x6628CD8;                          // 0x662a931  jmp 0x6628CD8

loc_662a934:
    rcx = 0x70;                                // 0x662a934  mov ecx,0x70
    boundary_alloc_fail_9bc830(rcx);           // 0x662a939  call 0x9BC830
    return 0x6628DE3;                          // 0x662a941  jmp 0x6628DE3

loc_662a944:
    rcx = 0x378;                               // 0x662a944  mov ecx,0x378
    boundary_alloc_fail_9bc830(rcx);           // 0x662a949  call 0x9BC830
    return 0x6628E89;                          // 0x662a951  jmp 0x6628E89

loc_662a954:
    rcx = 0x10;                                // 0x662a954  mov ecx,0x10
    boundary_alloc_fail_9bc830(rcx);           // 0x662a959  call 0x9BC830
    return 0x66290C8;                          // 0x662a961  jmp 0x66290C8

loc_662a964:
    rcx = 0x30;                                // 0x662a964  mov ecx,0x30
    boundary_alloc_fail_9bc830(rcx);           // 0x662a969  call 0x9BC830
    return 0x6629194;                          // 0x662a971  jmp 0x6629194

loc_662a974:
    rcx = 0x50;                                // 0x662a974  mov ecx,0x50
    boundary_alloc_fail_9bc830(rcx);           // 0x662a979  call 0x9BC830
    return 0x6629229;                          // 0x662a981  jmp 0x6629229

loc_662a984:
    rcx = 0xE0;                                // 0x662a984  mov ecx,0xE0
    boundary_alloc_fail_9bc830(rcx);           // 0x662a989  call 0x9BC830
    goto loc_66292ca;                          // 0x662a991  jmp 0x66292CA

loc_662a994:
    rcx = frame(0x1980);                       // 0x662a994  mov rcx,[rbp+0x1980]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a99b  call 0x9BC830
    goto loc_662956d;                          // 0x662a9a1  jmp 0x662956D

loc_662a9a6:
    rcx = rsi + 0x27;                          // 0x662a9a6  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9aa  call 0x9BC830
    goto loc_6629635;                          // 0x662a9b0  jmp 0x6629635

loc_662a9b5:
    rcx = rsi + 0x27;                          // 0x662a9b5  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9b9  call 0x9BC830
    goto loc_66296e9;                          // 0x662a9bf  jmp 0x66296E9

loc_662a9c4:
    rcx = rsi + 0x27;                          // 0x662a9c4  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9c8  call 0x9BC830
    goto loc_66297b1;                          // 0x662a9ce  jmp 0x66297B1

loc_662a9d3:
    rcx = rsi + 0x27;                          // 0x662a9d3  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9d7  call 0x9BC830
    goto loc_6629879;                          // 0x662a9dd  jmp 0x6629879

loc_662a9e2:
    rcx = rsi + 0x27;                          // 0x662a9e2  lea rcx,[rsi+0x27]
    boundary_alloc_fail_9bc830(rcx);           // 0x662a9e6  call 0x9BC830
    goto loc_6629941;                          // 0x662a9ec  jmp 0x6629941
}

} // namespace framebuilder
} // namespace native
