// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed part 6/9
// CHUNK 0x666e5ac..0x666f327
// Unit U-EX4.666aca0.c05 -- shared shader/material tail (chunk 6/9).
// Static inline step function; live state in ChunkState_666aca0_c05
// (docs/functions/0x666aca0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_666aca0_chunk_c05.h"
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x666aca0 0x666e5ac 0x666f327.
// First instruction: 0x666e5ac  mov [rbp+0x568],al
// Last instruction:  0x666f326  nop
0x666e5ac  mov [rbp+0x568],al
0x666e5f5  call 0x67EAB80
0x666e605  call 0x66A6470
0x666e62e  call qword ptr [0xF99FFA0]
0x666e644  call qword ptr [0xF99FFA0]
0x666e687  call qword ptr [0xF99FFA0]
0x666e69d  call qword ptr [0xF99FFA0]
0x666e6f0  call 0xE935700
0x666e746  call qword ptr [0xF99FFA0]
0x666e75c  call qword ptr [0xF99FFA0]
0x666e79d  call 0xE86B370
0x666e7c5  call qword ptr [0xF99FFA0]
0x666e7db  call qword ptr [0xF99FFA0]
0x666e86d  call 0xBCABA00
0x666e90c  call 0x5679DB0
0x666e9a4  call 0x5679DB0
0x666e9de  call 0xBBD7C70
0x666e9ee  call 0x4DEDD00
0x666eab6  call qword ptr [0xF99FFA0]
0x666eacc  call qword ptr [0xF99FFA0]
0x666eb07  call 0x66A0F60
0x666ebdb  call 0xE869FF0
0x666edbb  call 0x67EAB80
0x666edc8  call 0x66A6470
0x666edf1  call qword ptr [0xF99FFA0]
0x666ee07  call qword ptr [0xF99FFA0]
0x666ee57  call qword ptr [0xF99FFA0]
0x666ee6d  call qword ptr [0xF99FFA0]
0x666eeb9  call 0xE935700
0x666ef0b  call 0xE86B370
0x666ef33  call qword ptr [0xF99FFA0]
0x666ef49  call qword ptr [0xF99FFA0]
0x666ef66  call 0xBBD7F70
0x666efa9  call 0xBCAB8F0
0x666efef  call 0x66A0820
0x666f001  call 0x6692D10
0x666f028  call 0xBCAC390
0x666f035  call 0x7E6D0
0x666f121  call 0xEEC6EB0
0x666f1dd  call 0xEEC73F0
0x666f23a  call 0x77D80
0x666f2b1  call 0xEEC6EB0
0x666f321  call 0x66A0EC0
0x666f326  nop
#endif

namespace native { namespace framebuilder {

// 16-byte copy / clear helpers: the original uses movaps/movups on frame slots.
static inline void c05_copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}
static inline void c05_zero16(void* dst) {
    std::uint64_t zero[2] = { 0, 0 };
    std::memcpy(dst, zero, 16);
}
// call qword ptr [0xF99FFA0] is the compiler's jmp-rax thunk: the real target is
// the function pointer loaded into RAX just before the call (vtable slot 0 or +8).
static inline void c05_vcall_void(void* object, std::size_t slotByteOffset) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<void (*)(void*)>(vt[slotByteOffset / sizeof(void*)]);
    fn(object);
}
// The shared_ptr/control-block release sequence used all over this chunk:
//   if (cb) { if (--[cb+8]==0) { vcall(cb,0); if (--[cb+0xC]==0) vcall(cb,8); } }
// Each vtable pointer is re-read from [cb] before its call, exactly as the exe does.
static inline void c05_release(void* cb) {
    if (cb == nullptr) {
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 8)) != 0) {
        return;
    }
    c05_vcall_void(cb, 0);                                          // 0x666e62e  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 0xC)) != 0) {
        return;
    }
    c05_vcall_void(cb, 8);                                          // 0x666e644  call qword ptr [0xF99FFA0]
}

// 0x666e5ac..0x666f327 -- shared shader/material tail.
// Frame image: fb == [rsp], rb == rbp == fb + 0x80; every exit sets nextRva/transfer.
static inline void sub_666aca0_chunk_c05_step(ChunkState_666aca0_c05* s) {
    std::uint8_t* const fb = s->frame;                              // [rsp+0x000]
    std::uint8_t* const rb = fb + kC05RbpOff;                       // [rbp+0x000]
    std::uint64_t rax = s->rax;
    std::uint64_t rbx = s->rbx;
    std::uint64_t r12 = s->r12;
    std::uint64_t r15 = s->r15;
    std::uint64_t rsi = s->rsi;
    std::uint64_t rdi = s->rdi;
    std::uint64_t r13 = s->r13;
    std::uint64_t r14 = s->r14;
    std::uint64_t r8 = s->r8;
    std::uint64_t r9 = s->r9;
    std::uint64_t rdx = s->rdx;
    std::uint64_t r10 = s->r10;
    std::uint64_t r11 = s->r11;
    std::uint64_t rcx = s->rcx;
    std::uint64_t xmm0[2] = { s->xmm0[0], s->xmm0[1] };
    std::uint64_t xmm6[2] = { s->xmm6[0], s->xmm6[1] };
    std::uint64_t xmm7[2] = { s->xmm7[0], s->xmm7[1] };
    std::uint64_t xmm8[2] = { s->xmm8[0], s->xmm8[1] };
    std::uint8_t al = s->al;
    alignas(16) std::uint8_t c05tmp16[16] = {};
    std::uint64_t c05key = 0;
    float c05f0 = 0.0f;
    float c05f1 = 0.0f;
    float c05f2 = 0.0f;
    float c05f3 = 0.0f;
    bool hit1 = false;
    bool hit2 = false;
    bool hit3 = false;

    auto leave = [&](std::uintptr_t to) {
        s->rax = rax; s->rbx = rbx; s->r12 = r12; s->r15 = r15;
        s->rsi = rsi; s->rdi = rdi; s->r13 = r13; s->r14 = r14;
        s->r8 = r8; s->r9 = r9; s->rdx = rdx; s->r10 = r10; s->r11 = r11;
        s->rcx = rcx;
        s->xmm0[0] = xmm0[0]; s->xmm0[1] = xmm0[1];
        s->xmm6[0] = xmm6[0]; s->xmm6[1] = xmm6[1];
        s->xmm7[0] = xmm7[0]; s->xmm7[1] = xmm7[1];
        s->xmm8[0] = xmm8[0]; s->xmm8[1] = xmm8[1];
        s->al = al;
        s->nextRva = to;
        s->transfer = true;
    };

    switch (s->nextRva) {
    case 0x666e5ac: goto loc_666e5ac;
    case 0x666eed3: goto loc_666eed3;
    case 0x666f03f: goto loc_666f03f;
    case 0x666f04e: goto loc_666f04e;
    default: __assume(0);
    }

    // 0x666e5ac..0x666e5fa: build the 0x?40 descriptor, then 0x67EAB80(rcx=0x9D0+[r12+0x10],
    // rdx=[rbp+0x588], r8, r9, stack r11/r10/rdi).
loc_666e5ac:
    *reinterpret_cast<std::uint8_t*>(rb + kC05Slot568) = al;       // 0x666e5ac  mov [rbp+0x568],al
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot220);     // 0x666e5b2  mov rax,[rbp+0x220]
    *reinterpret_cast<std::uint64_t*>(rb + 0x580) = rax;           // 0x666e5b9  mov [rbp+0x580],rax
    c05_copy16(rb + 0x570, rb + kC05Slot210);                      // 0x666e5c0  movaps xmm0,[rbp+0x210] ; 0x666e5c7  movups [rbp+0x570],xmm0
    rdx = reinterpret_cast<std::uint64_t>(rb + 0x588);             // 0x666e5ce  lea rdx,[rbp+0x588]
    *reinterpret_cast<std::uint16_t*>(rb + 0x588) = static_cast<std::uint16_t>(rsi); // 0x666e5d5  mov [rbp+0x588],si
    rcx = 0x9D0;                                                   // 0x666e5dc  mov ecx,0x9D0
    rcx += *reinterpret_cast<std::uint64_t*>(r12 + 0x10);          // 0x666e5e1  add rcx,[r12+0x10]
    *reinterpret_cast<std::uint64_t*>(fb + 0x30) = rdi;            // 0x666e5e6  mov [rsp+0x30],rdi
    *reinterpret_cast<std::uint64_t*>(fb + 0x28) = r10;            // 0x666e5eb  mov [rsp+0x28],r10
    *reinterpret_cast<std::uint64_t*>(fb + 0x20) = r11;            // 0x666e5f0  mov [rsp+0x20],r11
    sub_67eab80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(r11), reinterpret_cast<void*>(r10),
                reinterpret_cast<void*>(rdi));                     // 0x666e5f5  call 0x67EAB80
    r14 = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0);      // 0x666e5fb  lea r14,[rbp+0x3F0]
    rcx = r14;                                                     // 0x666e602  mov rcx,r14
    sub_66a6470(reinterpret_cast<void*>(rcx));                     // 0x666e605  call 0x66A6470

    // 0x666e60a..0x666e6a3: release [rbp+0x200] when [rbp+0x208]==3, then the
    // [rbp+0x1D8..0x1E0) vector of 0x28-byte elements (tag byte +0x18 == 2).
    if (*reinterpret_cast<std::uint8_t*>(rb + kC05Slot208) == 3) { // 0x666e60a  cmp byte ptr [rbp+0x208],3 ; 0x666e611  jne
        rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot200);// 0x666e613  mov rsi,[rbp+0x200]
        c05_release(reinterpret_cast<void*>(rsi));                 // 0x666e62e / 0x666e644  call qword ptr [0xF99FFA0]
    }
    rbx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1D8);    // 0x666e64a  mov rbx,[rbp+0x1D8]
    if (rbx != 0) {                                                // 0x666e651  test rbx,rbx ; 0x666e654  je 0x666E6A5
        r15 = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1E0);// 0x666e656  mov r15,[rbp+0x1E0]
        for (;;) {                                                 // 0x666e664  cmp rbx,r15 ; 0x666e667  je
            if (rbx == r15) {
                break;
            }
            if (*reinterpret_cast<std::uint8_t*>(rbx + 0x18) == 2) { // 0x666e669  cmp byte ptr [rbx+0x18],2 ; 0x666e66d  jne
                rsi = *reinterpret_cast<std::uint64_t*>(rbx + 8);  // 0x666e66f  mov rsi,[rbx+8]
                c05_release(reinterpret_cast<void*>(rsi));         // 0x666e687 / 0x666e69d  call qword ptr [0xF99FFA0]
            }
            rbx += 0x28;                                           // 0x666e660  add rbx,0x28
        }
    }

    // 0x666e6a5..0x666e6f0: free the [rbp+0x340] buffer when [rbp+0x380]==1.
    rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668);     // 0x666e6ac  mov rsi,[rbp+0x668]
    if (*reinterpret_cast<std::uint8_t*>(rb + kC05Slot380) == 1) { // 0x666e6a5  cmp byte ptr [rbp+0x380],1 ; 0x666e6b3  jne
        rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot340); // 0x666e6b5  mov rcx,[rbp+0x340]
        if (rcx != 0) {                                            // 0x666e6bc  test rcx,rcx ; 0x666e6bf  je 0x666E6F5
            rdx = *reinterpret_cast<std::uint64_t*>(rb + 0x350);   // 0x666e6c1  mov rdx,[rbp+0x350]
            rdx -= rcx;                                            // 0x666e6c8  sub rdx,rcx
            if (rdx >= 0x1000) {                                   // 0x666e6cb  cmp rdx,0x1000 ; 0x666e6d2  jb
                rax = *reinterpret_cast<std::uint64_t*>(rcx - 8);  // 0x666e6d4  mov rax,[rcx-8]
                rcx -= 8;                                          // 0x666e6d8  add rcx,0xFFFFFFFFFFFFFFF8
                rcx -= rax;                                        // 0x666e6dc  sub rcx,rax
                if (rcx >= 0x20) {                                 // 0x666e6df  cmp rcx,0x20 ; 0x666e6e3  jae 0x6670A7A
                    leave(0x6670A7A);
                    return;
                }
                rdx |= 0x27;                                       // 0x666e6e9  or rdx,0x27
                rcx = rax;                                         // 0x666e6ed  mov rcx,rax
            }
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);        // 0x666e6f0  call 0xE935700
        }
    }

    // 0x666e6f5..0x666e7e1: advance to the next frame, copy the [rbp+0x5C0]
    // shared_ptr into [rbp+0x3F0], construct the visitor and release [rbp+0x3F8].
    r15 = *reinterpret_cast<std::uint32_t*>(rsi + 0x84);           // 0x666e6f5  mov r15d,[rsi+0x84]
    r13 = r12;                                                     // 0x666e6fc  mov r13,r12
    r12 = *reinterpret_cast<std::uint64_t*>(r12);                  // 0x666e6ff  mov r12,[r12]
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot5C0);     // 0x666e703  mov rax,[rbp+0x5C0]
    c05_zero16(rb + kC05Slot3F0);                                  // 0x666e70a  xorps xmm0,xmm0 ; 0x666e70d  movaps [rbp+0x3F0],xmm0
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);              // 0x666e714  mov rcx,[rax+8]
    if (rcx != 0) {                                                // 0x666e718  test rcx,rcx ; 0x666e71b  je 0x666E764
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x666e71d  lock inc dword ptr [rcx+8]
        rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F8);// 0x666e721  mov rsi,[rbp+0x3F8]
        c05_copy16(rb + kC05Slot3F0, reinterpret_cast<void*>(rax)); // 0x666e728  movups xmm0,[rax] ; 0x666e72b  movaps [rbp+0x3F0],xmm0
        c05_release(reinterpret_cast<void*>(rsi));                 // 0x666e746 / 0x666e75c  call qword ptr [0xF99FFA0]
    } else {
        rax = *reinterpret_cast<std::uint64_t*>(rax);              // 0x666e764  mov rax,[rax]
        *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F0) = rax; // 0x666e767  mov [rbp+0x3F0],rax
        *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F8) = 0;   // 0x666e76e  mov qword ptr [rbp+0x3F8],0
    }
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F0);     // 0x666e779  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);           // 0x666e780  mov rax,[rax+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(rax);                  // 0x666e784  mov rax,[rax]
    *reinterpret_cast<std::uint64_t*>(rb) = rax;                   // 0x666e787  mov [rbp],rax
    rbx = reinterpret_cast<std::uint64_t>(rb + 8);                 // 0x666e78b  lea rbx,[rbp+8]
    r8 = *reinterpret_cast<std::uint64_t*>(r12);                   // 0x666e78f  mov r8,[r12]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 0x170);          // 0x666e793  mov rdx,[rax+0x170]
    rcx = rbx;                                                     // 0x666e79a  mov rcx,rbx
    sub_e86b370(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));                      // 0x666e79d  call 0xE86B370
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot80) = r12;      // 0x666e7a3  mov [rbp+0x80],r12
    rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F8);     // 0x666e7aa  mov rsi,[rbp+0x3F8]
    c05_release(reinterpret_cast<void*>(rsi));                     // 0x666e7c5 / 0x666e7db  call qword ptr [0xF99FFA0]

    // 0x666e7e1..0x666e872: first lookup table ([rbp+0x48], u16 count at +0x52,
    // stride 0x30, type tag at 0x129FA148); on a hit call 0xBCABA00.
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot48);      // 0x666e7e1  mov rax,[rbp+0x48]
    r8 = *reinterpret_cast<std::uint16_t*>(rb + kC05Slot52);       // 0x666e7e5  movzx r8d,word ptr [rbp+0x52]
    rcx = (r8 << 4) & 0xFFFFFFFFu;                                 // 0x666e7ea  mov ecx,r8d ; 0x666e7ed  shl ecx,4
    rdx = (rcx + rcx * 2) & 0xFFFFFFFFu;                           // 0x666e7f0  lea rdx,[rcx+rcx*2]
    rcx = rax;                                                     // 0x666e7f4  mov rcx,rax
    hit1 = false;
    if (r8 != 0) {                                                 // 0x666e7f7  test r8,r8 ; 0x666e7fa  je 0x666E825
        r8 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kC05Data129FA148); // 0x666e7fc  mov r8,[0x129FA148]
        r9 = rdx;                                                  // 0x666e803  mov r9,rdx
        rcx = rax;                                                 // 0x666e806  mov rcx,rax
        for (;;) {                                                 // 0x666e810  mov r10,[rcx]
            r10 = *reinterpret_cast<std::uint64_t*>(rcx);          // 0x666e810  mov r10,[rcx]
            if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r8) { // 0x666e813  cmp [r10+0x28],r8 ; 0x666e817  je 0x666E825
                hit1 = true;
                break;
            }
            rcx += 0x30;                                           // 0x666e819  add rcx,0x30
            r9 -= 0x30;                                            // 0x666e81d  add r9,0xFFFFFFFFFFFFFFD0
            if (r9 == 0) {                                         // 0x666e821  jne 0x666E810
                break;
            }
        }
    } else {
        hit1 = true;                                               // falls into loc_666e825
    }
    if (hit1) {                                                    // 0x666e825  add rdx,rax ; 0x666e828  cmp rcx,rdx ; 0x666e82b  jae 0x666E873
        rdx += rax;                                                // 0x666e825  add rdx,rax
        if (rcx < rdx) {
            std::uint32_t ecx32 = static_cast<std::uint32_t>(rcx - rax) >> 4; // 0x666e82d  sub ecx,eax ; 0x666e82f  shr ecx,4
            std::uint32_t eax32 = static_cast<std::uint32_t>(static_cast<std::int32_t>(ecx32) * static_cast<std::int32_t>(0xFFFFAAAB)); // 0x666e832  imul eax,ecx,0xFFFFAAAB
            *reinterpret_cast<std::uint16_t*>(rb + kC05Slot1D0) = static_cast<std::uint16_t>(eax32); // 0x666e838  mov [rbp+0x1D0],ax
            *reinterpret_cast<std::uint8_t*>(rb + 0x1D2) = 1;      // 0x666e83f  mov byte ptr [rbp+0x1D2],1
            *reinterpret_cast<std::uint8_t*>(rb + kC05Slot3FC) = 0;// 0x666e846  mov byte ptr [rbp+0x3FC],0
            *reinterpret_cast<std::uint32_t*>(fb + 0x20) = 0;      // 0x666e84d  mov dword ptr [rsp+0x20],0
            rcx = reinterpret_cast<std::uint64_t>(rb);             // 0x666e855  mov rcx,rbp
            rdx = reinterpret_cast<std::uint64_t>(rb + kC05Slot1D0); // 0x666e858  lea rdx,[rbp+0x1D0]
            r9 = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0);  // 0x666e85f  lea r9,[rbp+0x3F0]
            r8 = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot670); // 0x666e866  mov r8,[rbp+0x670]
            sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), nullptr); // 0x666e86d  call 0xBCABA00
        }
    }

    // 0x666e873..0x666e91c: second lookup ([rbp+0x38], u16 count at +0x42,
    // stride 0x10, type tag 0x129FA158) and 0x5679DB0 on a hit.
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668);     // 0x666e873  mov rax,[rbp+0x668]
    c05_copy16(rb + kC05Slot3F0, reinterpret_cast<void*>(rax + 0x18)); // 0x666e87a  movups xmm0,[rax+0x18] ; 0x666e87e  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1D0) = 1;       // 0x666e885  mov qword ptr [rbp+0x1D0],1
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1D8) = r14;     // 0x666e890  mov [rbp+0x1D8],r14
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot38);      // 0x666e897  mov rax,[rbp+0x38]
    rdx = *reinterpret_cast<std::uint16_t*>(rb + kC05Slot42);      // 0x666e89b  movzx edx,word ptr [rbp+0x42]
    rcx = (rdx << 4) & 0xFFFFFFFFu;                                // 0x666e89f  mov ecx,edx ; 0x666e8a1  shl ecx,4
    r8 = rax;                                                      // 0x666e8a4  mov r8,rax
    hit2 = false;
    if (rdx != 0) {                                                // 0x666e8a7  test edx,edx ; 0x666e8a9  je 0x666E8DC
        r9 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kC05Data129FA158); // 0x666e8ab  mov r9,[0x129FA158]
        r8 = 0;                                                    // 0x666e8b2  xor r8d,r8d
        for (;;) {                                                 // 0x666e8c0  mov r10,[rax+r8]
            r10 = *reinterpret_cast<std::uint64_t*>(rax + r8);     // 0x666e8c0  mov r10,[rax+r8]
            if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r9) { // 0x666e8c4  cmp [r10+0x28],r9 ; 0x666e8c8  je 0x666E8D9
                r8 += rax;                                         // 0x666e8d9  add r8,rax
                hit2 = true;
                break;
            }
            r8 += 0x10;                                            // 0x666e8ca  add r8,0x10
            if (rcx == r8) {                                       // 0x666e8ce  cmp rcx,r8 ; 0x666e8d1  jne 0x666E8C0
                rdx = 1;                                           // 0x666e8d3  mov dx,1
                break;
            }
        }
    } else {
        hit2 = true;                                               // falls into loc_666e8dc
    }
    if (hit2) {                                                    // 0x666e8dc  lea r9,[rax+rcx] ; 0x666e8e0  cmp r8,r9 ; 0x666e8e3  jae 0x666E91F
        r9 = rax + rcx;                                            // 0x666e8dc  lea r9,[rax+rcx]
        if (r8 < r9) {
            std::uint32_t r8d = static_cast<std::uint32_t>(r8 - rax) >> 4; // 0x666e8e5  sub r8d,eax ; 0x666e8e8  shr r8d,4
            *reinterpret_cast<std::uint16_t*>(rb + kC05Slot340) = static_cast<std::uint16_t>(r8d); // 0x666e8ec  mov [rbp+0x340],r8w
            *reinterpret_cast<std::uint8_t*>(rb + kC05Slot342) = 1; // 0x666e8f4  mov byte ptr [rbp+0x342],1
            rdx = reinterpret_cast<std::uint64_t>(rb + kC05Slot340); // 0x666e8fb  lea rdx,[rbp+0x340]
            r8 = reinterpret_cast<std::uint64_t>(rb + kC05Slot1D0); // 0x666e902  lea r8,[rbp+0x1D0]
            rcx = rbx;                                             // 0x666e909  mov rcx,rbx
            sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8));              // 0x666e90c  call 0x5679DB0
            rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot38); // 0x666e912  mov rax,[rbp+0x38]
            rdx = *reinterpret_cast<std::uint16_t*>(rb + kC05Slot42); // 0x666e916  movzx edx,word ptr [rbp+0x42]
            rcx = (rdx << 4) & 0xFFFFFFFFu;                        // 0x666e91a  mov ecx,edx ; 0x666e91c  shl ecx,4
        }
    }

    // 0x666e91f..0x666e9aa: third lookup (type tag 0x129FA168, constant at
    // 0xEF40DE0) and 0x5679DB0 on a hit.
    std::memcpy(rb + kC05Slot3F0, reinterpret_cast<const void*>(native::imageBase() + kC05ConstEF40DE0), 16); // 0x666e91f  movaps xmm0,[0xEF40DE0] ; 0x666e926  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1D0) = 1;       // 0x666e92d  mov qword ptr [rbp+0x1D0],1
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1D8) = r14;     // 0x666e938  mov [rbp+0x1D8],r14
    r8 = rax;                                                      // 0x666e93f  mov r8,rax
    hit3 = false;
    if (static_cast<std::uint16_t>(rdx) != 0) {                    // 0x666e942  test dx,dx ; 0x666e945  je 0x666E975
        rdx = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kC05Data129FA168); // 0x666e947  mov rdx,[0x129FA168]
        r9 = rcx;                                                  // 0x666e94e  mov r9,rcx
        r8 = rax;                                                  // 0x666e951  mov r8,rax
        for (;;) {                                                 // 0x666e960  mov r10,[r8]
            r10 = *reinterpret_cast<std::uint64_t*>(r8);           // 0x666e960  mov r10,[r8]
            if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == rdx) { // 0x666e963  cmp [r10+0x28],rdx ; 0x666e967  je 0x666E975
                hit3 = true;
                break;
            }
            r8 += 0x10;                                            // 0x666e969  add r8,0x10
            r9 -= 0x10;                                            // 0x666e96d  add r9,0xFFFFFFFFFFFFFFF0
            if (r9 == 0) {                                         // 0x666e971  jne 0x666E960
                break;
            }
        }
    } else {
        hit3 = true;                                               // falls into loc_666e975
    }
    if (hit3) {                                                    // 0x666e975  add rcx,rax ; 0x666e978  cmp r8,rcx ; 0x666e97b  jae 0x666E9AA
        rcx += rax;                                                // 0x666e975  add rcx,rax
        if (r8 < rcx) {
            std::uint32_t r8d = static_cast<std::uint32_t>(r8 - rax) >> 4; // 0x666e97d  sub r8d,eax ; 0x666e980  shr r8d,4
            *reinterpret_cast<std::uint16_t*>(rb + kC05Slot340) = static_cast<std::uint16_t>(r8d); // 0x666e984  mov [rbp+0x340],r8w
            *reinterpret_cast<std::uint8_t*>(rb + kC05Slot342) = 1; // 0x666e98c  mov byte ptr [rbp+0x342],1
            rdx = reinterpret_cast<std::uint64_t>(rb + kC05Slot340); // 0x666e993  lea rdx,[rbp+0x340]
            r8 = reinterpret_cast<std::uint64_t>(rb + kC05Slot1D0); // 0x666e99a  lea r8,[rbp+0x1D0]
            rcx = rbx;                                             // 0x666e9a1  mov rcx,rbx
            sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8));              // 0x666e9a4  call 0x5679DB0
        }
    }

    // 0x666e9aa..0x666e9fb: optional per-frame 0xBBD7C70/0x4DEDD00 record.
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668);     // 0x666e9aa  mov rax,[rbp+0x668]
    rsi = *reinterpret_cast<std::uint64_t*>(rax + 0x78);           // 0x666e9b1  mov rsi,[rax+0x78]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x60);           // 0x666e9b5  mov rax,[rsi+0x60]
    rax -= *reinterpret_cast<std::uint64_t*>(rsi + 0x58);          // 0x666e9b9  sub rax,[rsi+0x58]
    rax >>= 2;                                                     // 0x666e9bd  shr rax,2
    {
        std::uint32_t eax32 = static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<std::uint32_t>(rax)) * static_cast<std::int32_t>(0xAAAAAAAB)); // 0x666e9c1  imul eax,0xAAAAAAAB
        if (eax32 != 0) {                                          // 0x666e9c7  test eax,eax ; 0x666e9c9  je 0x666E9FF
            rdx = 0x250;                                           // 0x666e9cb  mov edx,0x250
            rdx += *reinterpret_cast<std::uint64_t*>(rb);          // 0x666e9d0  add rdx,[rbp]
            rcx = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0); // 0x666e9d4  lea rcx,[rbp+0x3F0]
            r8 = 0;                                                // 0x666e9db  xor r8d,r8d
            sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                        reinterpret_cast<void*>(r8));              // 0x666e9de  call 0xBBD7C70
            rdx = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0); // 0x666e9e4  lea rdx,[rbp+0x3F0]
            rcx = rsi;                                             // 0x666e9eb  mov rcx,rsi
            sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x666e9ee  call 0x4DEDD00
            rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668); // 0x666e9f4  mov rax,[rbp+0x668]
            rsi = *reinterpret_cast<std::uint64_t*>(rax + 0x78);   // 0x666e9fb  mov rsi,[rax+0x78]
        }
    }

    // 0x666e9ff..0x666ead2: copy [rbp+0x2A0..0x2E0) render state, move the
    // [rsi+0x1B0] shared_ptr into [rbp+0x3D0] and release the old control block.
    r14 = 0;                                                       // 0x666e9ff  xor r14d,r14d
    if (*reinterpret_cast<std::uint8_t*>(rsi + 0x1D4) != 0) {      // 0x666ea02  cmp byte ptr [rsi+0x1D4],0 ; 0x666ea09  je 0x666EA12
        r14 = *reinterpret_cast<std::uint32_t*>(rsi + 0x1D0);      // 0x666ea0b  mov r14d,[rsi+0x1D0]
    }
    std::memcpy(rb + kC05Slot340, rb + 0x2A0, 16);                 // 0x666ea12  movaps xmm0,[rbp+0x2A0] ; 0x666ea2e  movaps [rbp+0x340],xmm0
    std::memcpy(rb + 0x350, rb + 0x2B0, 16);                       // 0x666ea19  movaps xmm1,[rbp+0x2B0] ; 0x666ea35  movaps [rbp+0x350],xmm1
    std::memcpy(rb + 0x360, rb + 0x2C0, 16);                       // 0x666ea20  movaps xmm2,[rbp+0x2C0] ; 0x666ea3c  movaps [rbp+0x360],xmm2
    std::memcpy(rb + 0x370, rb + 0x2D0, 16);                       // 0x666ea27  movaps xmm3,[rbp+0x2D0] ; 0x666ea43  movaps [rbp+0x370],xmm3
    *reinterpret_cast<std::uint8_t*>(rb + kC05Slot380) = 0;        // 0x666ea4a  mov byte ptr [rbp+0x380],0
    c05_zero16(rb + kC05Slot3D0);                                  // 0x666ea51  xorps xmm0,xmm0 ; 0x666ea54  movaps [rbp+0x3D0],xmm0
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x1B0);          // 0x666ea5b  mov rax,[rsi+0x1B0]
    if (rax != 0) {                                                // 0x666ea62  test rax,rax ; 0x666ea65  je 0x666EA6B
        (void)*reinterpret_cast<std::uint16_t*>(rax + 0x10);       // 0x666ea67  movzx eax,word ptr [rax+0x10]
    }
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x1B8);          // 0x666ea6b  mov rax,[rsi+0x1B8]
    if (rax != 0) {                                                // 0x666ea72  test rax,rax ; 0x666ea75  je 0x666EA84
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8)); // 0x666ea77  lock inc dword ptr [rax+8]
        rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x1B8);      // 0x666ea7b  mov rax,[rsi+0x1B8]
    } else {
        rax = 0;                                                   // 0x666ea84  xor eax,eax
    }
    rcx = *reinterpret_cast<std::uint64_t*>(rsi + 0x1B0);          // 0x666ea86  mov rcx,[rsi+0x1B0]
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3D0) = rcx;     // 0x666ea8d  mov [rbp+0x3D0],rcx
    rsi = *reinterpret_cast<std::uint64_t*>(rb + 0x3D8);           // 0x666ea94  mov rsi,[rbp+0x3D8]
    *reinterpret_cast<std::uint64_t*>(rb + 0x3D8) = rax;           // 0x666ea9b  mov [rbp+0x3D8],rax
    c05_release(reinterpret_cast<void*>(rsi));                     // 0x666eab6 / 0x666eacc  call qword ptr [0xF99FFA0]

    // 0x666ead2..0x666eb0c: 0x66A0F60(record, [r13], [[rbp+0x648]+0x3B8],
    // [rbp+0x3D0], r14d, 0, 0).
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot648);     // 0x666ead2  mov rax,[rbp+0x648]
    r8 = *reinterpret_cast<std::uint64_t*>(rax + 0x3B8);           // 0x666ead9  mov r8,[rax+0x3B8]
    rdx = *reinterpret_cast<std::uint64_t*>(r13);                  // 0x666eae0  mov rdx,[r13]
    *reinterpret_cast<std::uint32_t*>(fb + 0x20) = static_cast<std::uint32_t>(r14); // 0x666eae4  mov [rsp+0x20],r14d
    *reinterpret_cast<std::uint32_t*>(fb + 0x30) = 0;              // 0x666eae9  mov dword ptr [rsp+0x30],0
    *reinterpret_cast<std::uint32_t*>(fb + 0x28) = 0;              // 0x666eaf1  mov dword ptr [rsp+0x28],0
    rcx = reinterpret_cast<std::uint64_t>(rb + kC05Slot1D0);       // 0x666eaf9  lea rcx,[rbp+0x1D0]
    r9 = reinterpret_cast<std::uint64_t>(rb + kC05Slot3D0);        // 0x666eb00  lea r9,[rbp+0x3D0]
    sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                static_cast<std::uint32_t>(r14), 0, 0);            // 0x666eb07  call 0x66A0F60

    // 0x666eb0d..0x666ebe0: fill the render-state record [rbp+0x3F4..0x468)
    // and construct the [rbp+0x468] visitor with 0xE869FF0.
    r15 = (r15 - 0x20) & 0xFFFFFFFFu;                              // 0x666eb0d  add r15d,0xFFFFFFE0
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668);     // 0x666eb11  mov rax,[rbp+0x668]
    rsi = *reinterpret_cast<std::uint16_t*>(rax + 0x80);           // 0x666eb18  mov si,[rax+0x80]
    *reinterpret_cast<std::uint64_t*>(rb + 0x3F4) = xmm7[0];       // 0x666eb1f  movlps [rbp+0x3F4],xmm7
    *reinterpret_cast<std::uint32_t*>(rb + kC05Slot3FC) = static_cast<std::uint32_t>(xmm6[0]); // 0x666eb26  movss [rbp+0x3FC],xmm6
    *reinterpret_cast<std::uint32_t*>(rb + kC05Slot404) = 2;       // 0x666eb2e  mov dword ptr [rbp+0x404],2
    *reinterpret_cast<std::uint8_t*>(rb + 0x408) = 7;              // 0x666eb38  mov byte ptr [rbp+0x408],7
    *reinterpret_cast<std::uint32_t*>(rb + 0x40C) = 0;             // 0x666eb3f  mov dword ptr [rbp+0x40C],0
    *reinterpret_cast<std::uint16_t*>(rb + 0x410) = 1;             // 0x666eb49  mov word ptr [rbp+0x410],1
    *reinterpret_cast<std::uint8_t*>(rb + 0x412) = 2;              // 0x666eb52  mov byte ptr [rbp+0x412],2
    *reinterpret_cast<std::uint32_t*>(rb + 0x414) = 0;             // 0x666eb59  mov dword ptr [rbp+0x414],0
    *reinterpret_cast<std::uint8_t*>(rb + 0x418) = 0;              // 0x666eb63  mov byte ptr [rbp+0x418],0
    c05_zero16(rb + 0x41C);                                        // 0x666eb6a  xorps xmm0,xmm0 ; 0x666eb6d  movups [rbp+0x41C],xmm0
    *reinterpret_cast<std::uint32_t*>(rb + 0x42C) = static_cast<std::uint32_t>(r15); // 0x666eb74  mov [rbp+0x42C],r15d
    *reinterpret_cast<std::uint64_t*>(rb + 0x430) = 0;             // 0x666eb7b  mov qword ptr [rbp+0x430],0
    *reinterpret_cast<std::uint8_t*>(rb + 0x438) = 8;              // 0x666eb86  mov byte ptr [rbp+0x438],8
    *reinterpret_cast<std::uint64_t*>(rb + 0x43C) = 0;             // 0x666eb8d  mov qword ptr [rbp+0x43C],0
    *reinterpret_cast<std::uint32_t*>(rb + 0x444) = 0;             // 0x666eb98  mov dword ptr [rbp+0x444],0
    *reinterpret_cast<std::uint8_t*>(rb + 0x448) = 8;              // 0x666eba2  mov byte ptr [rbp+0x448],8
    *reinterpret_cast<std::uint64_t*>(rb + 0x44C) = 0;             // 0x666eba9  mov qword ptr [rbp+0x44C],0
    *reinterpret_cast<std::uint64_t*>(rb + 0x452) = 0;             // 0x666ebb4  mov qword ptr [rbp+0x452],0
    *reinterpret_cast<std::uint8_t*>(rb + 0x45A) = 0xFF;           // 0x666ebbf  mov byte ptr [rbp+0x45A],0xFF
    rax = *reinterpret_cast<std::uint64_t*>(rb);                   // 0x666ebc6  mov rax,[rbp]
    *reinterpret_cast<std::uint64_t*>(rb + 0x460) = rax;           // 0x666ebca  mov [rbp+0x460],rax
    rcx = reinterpret_cast<std::uint64_t>(rb + 0x468);             // 0x666ebd1  lea rcx,[rbp+0x468]
    rdx = rbx;                                                     // 0x666ebd8  mov rdx,rbx
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx)); // 0x666ebdb  call 0xE869FF0

    // 0x666ebe1..0x666ec5a: move [rbp+0x80] to [rbp+0x4E0] and select the
    // render-state variant [rbp+0x380] (0 = copy 0x340..0x380, 1 = move
    // 0x340/0x350, 2 = payload only).
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot80);      // 0x666ebe1  mov rax,[rbp+0x80]
    *reinterpret_cast<std::uint64_t*>(rb + 0x4E0) = rax;           // 0x666ebe8  mov [rbp+0x4E0],rax
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot80) = 0;        // 0x666ebef  mov qword ptr [rbp+0x80],0
    *reinterpret_cast<std::uint8_t*>(rb + 0x528) = 0xFF;           // 0x666ebfa  mov byte ptr [rbp+0x528],0xFF
    rax = *reinterpret_cast<std::uint8_t*>(rb + kC05Slot380);      // 0x666ec01  movzx eax,byte ptr [rbp+0x380]
    al = static_cast<std::uint8_t>(rax);                           // 0x666ec08  movzx ecx,al
    rcx = rax;                                                     // 0x666ec08  movzx ecx,al
    r10 = reinterpret_cast<std::uint64_t>(rb + kC05Slot404);       // 0x666ec0e  lea r10,[rbp+0x404]
    r11 = reinterpret_cast<std::uint64_t>(rb + 0x460);             // 0x666ec15  lea r11,[rbp+0x460]
    if (static_cast<std::uint32_t>(rcx) > 1) {                     // 0x666ec0b  cmp ecx,1 ; 0x666ec1c  jg 0x666EC5C
        if (static_cast<std::uint32_t>(rcx) == 2) {                // 0x666ec5c  cmp ecx,2 ; 0x666ec5f  jne 0x666ECA8
            rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot340); // 0x666ec61  mov rcx,[rbp+0x340]
            *reinterpret_cast<std::uint64_t*>(rb + 0x4E8) = rcx;    // 0x666ec68  mov [rbp+0x4E8],rcx
            *reinterpret_cast<std::uint8_t*>(rb + 0x528) = al;      // 0x666eca2  mov [rbp+0x528],al
        }
    } else if (static_cast<std::uint32_t>(rcx) == 0) {             // 0x666ec1e  test ecx,ecx ; 0x666ec20  jne 0x666EC71
        c05_copy16(rb + 0x4E8, rb + kC05Slot340);                  // 0x666ec22  movaps xmm0,[rbp+0x340] ; 0x666ec3e  movups [rbp+0x4E8],xmm0
        c05_copy16(rb + 0x4F8, rb + 0x350);                        // 0x666ec29  movaps xmm1,[rbp+0x350] ; 0x666ec45  movups [rbp+0x4F8],xmm1
        c05_copy16(rb + 0x508, rb + 0x360);                        // 0x666ec30  movaps xmm2,[rbp+0x360] ; 0x666ec4c  movups [rbp+0x508],xmm2
        c05_copy16(rb + 0x518, rb + 0x370);                        // 0x666ec37  movaps xmm3,[rbp+0x370] ; 0x666ec53  movups [rbp+0x518],xmm3
        *reinterpret_cast<std::uint8_t*>(rb + 0x528) = al;         // 0x666eca2  mov [rbp+0x528],al
    } else {                                                       // 0x666ec71..0x666ec9b (variant 1: move)
        rcx = *reinterpret_cast<std::uint64_t*>(rb + 0x350);       // 0x666ec71  mov rcx,[rbp+0x350]
        *reinterpret_cast<std::uint64_t*>(rb + 0x350) = 0;         // 0x666ec78  mov qword ptr [rbp+0x350],0
        c05_copy16(c05tmp16, rb + kC05Slot340);                    // 0x666ec83  movaps xmm0,[rbp+0x340]
        c05_zero16(rb + kC05Slot340);                              // 0x666ec8a  xorps xmm1,xmm1 ; 0x666ec8d  movaps [rbp+0x340],xmm1
        c05_copy16(rb + 0x4E8, c05tmp16);                          // 0x666ec94  movups [rbp+0x4E8],xmm0
        *reinterpret_cast<std::uint64_t*>(rb + 0x4F8) = rcx;       // 0x666ec9b  mov [rbp+0x4F8],rcx
        *reinterpret_cast<std::uint8_t*>(rb + 0x528) = al;         // 0x666eca2  mov [rbp+0x528],al
    }

    // 0x666eca8..0x666ed17: build the second render-state record at 0x530 and
    // dispatch on the variant tag [rbp+0x208] (0..3, table 0xF2BF4E0).
    r9 = reinterpret_cast<std::uint64_t>(rb + 0x4E8);              // 0x666eca8  lea r9,[rbp+0x4E8]
    r8 = reinterpret_cast<std::uint64_t>(rb + 0x530);              // 0x666ecaf  lea r8,[rbp+0x530]
    c05_copy16(rb + 0x530, rb + kC05Slot1D0);                      // 0x666ecb6  movaps xmm0,[rbp+0x1D0] ; 0x666eccf  movups [rbp+0x530],xmm0
    c05_copy16(c05tmp16, rb + kC05Slot1E0);                        // 0x666ecbd  movaps xmm1,[rbp+0x1E0]
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1D8) = 0;       // 0x666ecc4  mov qword ptr [rbp+0x1D8],0
    c05_zero16(rb + kC05Slot1E0);                                  // 0x666ecd6  xorps xmm0,xmm0 ; 0x666ecd9  movaps [rbp+0x1E0],xmm0
    c05_copy16(rb + 0x540, c05tmp16);                              // 0x666ece0  movups [rbp+0x540],xmm1
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1F0);     // 0x666ece7  mov rax,[rbp+0x1F0]
    *reinterpret_cast<std::uint64_t*>(rb + 0x550) = rax;           // 0x666ecee  mov [rbp+0x550],rax
    *reinterpret_cast<std::uint8_t*>(rb + kC05Slot568) = 0xFF;     // 0x666ecf5  mov byte ptr [rbp+0x568],0xFF
    rax = *reinterpret_cast<std::uint8_t*>(rb + kC05Slot208);      // 0x666ecfc  movzx eax,byte ptr [rbp+0x208]
    al = static_cast<std::uint8_t>(rax);                           // 0x666ed03  cmp rax,3
    if (rax > 3) {                                                 // 0x666ed07  ja 0x666ED79
        goto loc_666ed79;
    }
    switch (static_cast<std::uint32_t>(rax)) {                     // 0x666ed09  lea rcx,[0xF2BF4E0] ; 0x666ed17  jmp rdx
    case 0:
        goto loc_666ed73;
    case 1:                                                        // 0x666ed19  tag 1
        rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1F8); // 0x666ed19  mov rcx,[rbp+0x1F8]
        *reinterpret_cast<std::uint64_t*>(rb + 0x558) = rcx;       // 0x666ed20  mov [rbp+0x558],rcx
        goto loc_666ed73;                                          // 0x666ed27  jmp short 0x666ED73
    case 2:                                                        // 0x666ed29  tag 2
        c05_copy16(reinterpret_cast<void*>(rdi + 0x164), rb + kC05Slot1F8); // 0x666ed30  movups xmm0,[rcx] ; 0x666ed33  movups [rdi+0x164],xmm0
        goto loc_666ed73;                                          // 0x666ed3a  jmp short 0x666ED73
    case 3:                                                        // 0x666ed3c  tag 3
        c05_zero16(reinterpret_cast<void*>(rdi + 0x164));          // 0x666ed3c  movups [rdi+0x164],xmm0
        rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot200); // 0x666ed43  mov rcx,[rbp+0x200]
        if (rcx != 0) {                                            // 0x666ed4a  test rcx,rcx ; 0x666ed4d  je 0x666ED5C
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8)); // 0x666ed4f  lock inc dword ptr [rcx+8]
            rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot200); // 0x666ed53  mov rcx,[rbp+0x200]
        } else {
            rcx = 0;                                               // 0x666ed5c  xor ecx,ecx
        }
        rdx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1F8); // 0x666ed5e  mov rdx,[rbp+0x1F8]
        *reinterpret_cast<std::uint64_t*>(rb + 0x558) = rdx;       // 0x666ed65  mov [rbp+0x558],rdx
        *reinterpret_cast<std::uint64_t*>(rb + 0x560) = rcx;       // 0x666ed6c  mov [rbp+0x560],rcx
        goto loc_666ed73;
    default:
        __assume(0);
    }
loc_666ed73:                                                       // 0x666ed73  mov [rbp+0x568],al
    *reinterpret_cast<std::uint8_t*>(rb + kC05Slot568) = al;
loc_666ed79:

    // 0x666ed79..0x666eec8: second 0x67EAB80 visitor record, teardown of the
    // 0x1D8 vector and of the 0x340 buffer, then the [rbp+0x5C8] gate.
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot220);     // 0x666ed79  mov rax,[rbp+0x220]
    *reinterpret_cast<std::uint64_t*>(rb + 0x580) = rax;           // 0x666ed80  mov [rbp+0x580],rax
    c05_copy16(rb + 0x570, rb + kC05Slot210);                      // 0x666ed87  movaps xmm0,[rbp+0x210] ; 0x666ed8e  movups [rbp+0x570],xmm0
    rdx = reinterpret_cast<std::uint64_t>(rb + 0x588);             // 0x666ed95  lea rdx,[rbp+0x588]
    *reinterpret_cast<std::uint16_t*>(rb + 0x588) = static_cast<std::uint16_t>(rsi); // 0x666ed9c  mov [rbp+0x588],si
    rcx = 0x9D0;                                                   // 0x666eda3  mov ecx,0x9D0
    rcx += *reinterpret_cast<std::uint64_t*>(r13 + 0x10);          // 0x666eda8  add rcx,[r13+0x10]
    *reinterpret_cast<std::uint64_t*>(fb + 0x30) = rdi;            // 0x666edac  mov [rsp+0x30],rdi
    *reinterpret_cast<std::uint64_t*>(fb + 0x28) = r10;            // 0x666edb1  mov [rsp+0x28],r10
    *reinterpret_cast<std::uint64_t*>(fb + 0x20) = r11;            // 0x666edb6  mov [rsp+0x20],r11
    sub_67eab80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(r11), reinterpret_cast<void*>(r10),
                reinterpret_cast<void*>(rdi));                     // 0x666edbb  call 0x67EAB80
    rcx = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0);       // 0x666edc1  lea rcx,[rbp+0x3F0]
    sub_66a6470(reinterpret_cast<void*>(rcx));                     // 0x666edc8  call 0x66A6470
    if (*reinterpret_cast<std::uint8_t*>(rb + kC05Slot208) == 3) { // 0x666edcd  cmp byte ptr [rbp+0x208],3 ; 0x666edd4  jne
        rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot200);// 0x666edd6  mov rsi,[rbp+0x200]
        c05_release(reinterpret_cast<void*>(rsi));                 // 0x666edf1 / 0x666ee07  call qword ptr [0xF99FFA0]
    }
    rdi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1D8);     // 0x666ee0d  mov rdi,[rbp+0x1D8]
    if (rdi != 0) {                                                // 0x666ee14  test rdi,rdi ; 0x666ee17  je 0x666EE75
        rbx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot1E0);// 0x666ee19  mov rbx,[rbp+0x1E0]
        for (;;) {                                                 // 0x666ee34  cmp rdi,rbx
            if (rdi == rbx) {
                break;
            }
            if (*reinterpret_cast<std::uint8_t*>(rdi + 0x18) == 2) { // 0x666ee39  cmp byte ptr [rdi+0x18],2 ; 0x666ee3d  jne
                rsi = *reinterpret_cast<std::uint64_t*>(rdi + 8);  // 0x666ee3f  mov rsi,[rdi+8]
                c05_release(reinterpret_cast<void*>(rsi));         // 0x666ee57 / 0x666ee6d  call qword ptr [0xF99FFA0]
            }
            rdi += 0x28;                                           // 0x666ee30  add rdi,0x28
        }
    }
    if (*reinterpret_cast<std::uint8_t*>(rb + kC05Slot380) == 1) { // 0x666ee75  cmp byte ptr [rbp+0x380],1 ; 0x666ee7c  jne
        rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot340);// 0x666ee7e  mov rcx,[rbp+0x340]
        if (rcx != 0) {                                            // 0x666ee85  test rcx,rcx ; 0x666ee88  je
            rdx = *reinterpret_cast<std::uint64_t*>(rb + 0x350);   // 0x666ee8a  mov rdx,[rbp+0x350]
            rdx -= rcx;                                            // 0x666ee91  sub rdx,rcx
            if (rdx >= 0x1000) {                                   // 0x666ee94  cmp rdx,0x1000 ; 0x666ee9b  jb
                rax = *reinterpret_cast<std::uint64_t*>(rcx - 8);  // 0x666ee9d  mov rax,[rcx-8]
                rcx -= 8;                                          // 0x666eea1  add rcx,0xFFFFFFFFFFFFFFF8
                rcx -= rax;                                        // 0x666eea5  sub rcx,rax
                if (rcx >= 0x20) {                                 // 0x666eea8  cmp rcx,0x20 ; 0x666eeac  jae 0x6670A7A
                    leave(0x6670A7A);
                    return;
                }
                rdx |= 0x27;                                       // 0x666eeb2  or rdx,0x27
                rcx = rax;                                         // 0x666eeb6  mov rcx,rax
            }
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);        // 0x666eeb9  call 0xE935700
        }
    }
    rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot5C8);     // 0x666eebe  mov rsi,[rbp+0x5C8]
    if (rsi != 0) {                                                // 0x666eec5  test rsi,rsi ; 0x666eec8  jne 0x666FB88
        leave(0x666FB88);
        return;
    }
    leave(0x6670032);                                              // 0x666eece  jmp 0x6670032
    return;

    // 0x666eed3..0x666ef4f (entry label from 0x666e13b): copy [rax] into the
    // 0x3F0 shared_ptr, construct the 0xE86B370 visitor and release the old block.
loc_666eed3:
    rax = *reinterpret_cast<std::uint64_t*>(rax);                  // 0x666eed3  mov rax,[rax]
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F0) = rax;     // 0x666eed6  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F8) = 0;       // 0x666eedd  mov qword ptr [rbp+0x3F8],0
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F0);     // 0x666eee8  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);           // 0x666eeef  mov rax,[rax+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(rax);                  // 0x666eef3  mov rax,[rax]
    *reinterpret_cast<std::uint64_t*>(rb) = rax;                   // 0x666eef6  mov [rbp],rax
    rbx = reinterpret_cast<std::uint64_t>(rb + 8);                 // 0x666eefa  lea rbx,[rbp+8]
    r8 = *reinterpret_cast<std::uint64_t*>(r14);                   // 0x666eefe  mov r8,[r14]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 0x170);          // 0x666ef01  mov rdx,[rax+0x170]
    rcx = rbx;                                                     // 0x666ef08  mov rcx,rbx
    sub_e86b370(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));                      // 0x666ef0b  call 0xE86B370
    *reinterpret_cast<std::uint64_t*>(rb + kC05Slot80) = r14;      // 0x666ef11  mov [rbp+0x80],r14
    rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot3F8);     // 0x666ef18  mov rsi,[rbp+0x3F8]
    c05_release(reinterpret_cast<void*>(rsi));                     // 0x666ef33 / 0x666ef49  call qword ptr [0xF99FFA0]
loc_666ef4f:

    // 0x666ef4f..0x666ef73: 0xBBD7F70(record, description, frame, [[rbp+0x668]])
    // then the material flag at [rbp+0x228].
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668);     // 0x666ef4f  mov rax,[rbp+0x668]
    r9 = *reinterpret_cast<std::uint64_t*>(rax);                   // 0x666ef56  mov r9,[rax]
    rcx = reinterpret_cast<std::uint64_t>(rb + kC05Slot1D0);       // 0x666ef59  lea rcx,[rbp+0x1D0]
    r8 = reinterpret_cast<std::uint64_t>(rb);                      // 0x666ef60  mov r8,rbp
    rdx = r15;                                                     // 0x666ef63  mov rdx,r15
    sub_bbd7f70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x666ef66  call 0xBBD7F70
    if (*reinterpret_cast<std::uint8_t*>(rb + kC05Slot228) == 0) { // 0x666ef6c  cmp byte ptr [rbp+0x228],0 ; 0x666ef73  je 0x66708EE
        leave(0x66708EE);
        return;
    }

    // 0x666ef79..0x666efdb: 0xBCAB8F0 record construction and the TLS profiler
    // counter gate ([rbp+0x670] == 1, 0x129F9280 vs the current sample).
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668);     // 0x666ef79  mov rax,[rbp+0x668]
    r9 = rax + 8;                                                  // 0x666ef80  lea r9,[rax+8]
    rax = reinterpret_cast<std::uint64_t>(rb + kC05Slot3E0);       // 0x666ef84  lea rax,[rbp+0x3E0]
    *reinterpret_cast<std::uint64_t*>(fb + 0x20) = rax;            // 0x666ef8b  mov [rsp+0x20],rax
    *reinterpret_cast<std::uint32_t*>(fb + 0x28) = 0;              // 0x666ef90  mov dword ptr [rsp+0x28],0
    r8 = static_cast<std::uint64_t>(native::imageBase() + kC05Data129F8318); // 0x666ef98  lea r8,[0x129F8318]
    rcx = reinterpret_cast<std::uint64_t>(rb);                     // 0x666ef9f  mov rcx,rbp
    rdx = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0);       // 0x666efa2  lea rdx,[rbp+0x3F0]
    sub_bcab8f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rb + kC05Slot3E0), nullptr); // 0x666efa9  call 0xBCAB8F0
    rax = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC05Data128767C8); // 0x666efaf  mov eax,[0x128767C8]
    rcx = __readgsqword(0x58);                                     // 0x666efb5  mov rcx,gs:[0x58]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + rax * 8);        // 0x666efbe  mov rax,[rcx+rax*8]
    rax = *reinterpret_cast<std::uint32_t*>(rax + 4);              // 0x666efc2  mov eax,[rax+4]
    if (*reinterpret_cast<std::uint32_t*>(rb + kC05Slot670) != 1) { // 0x666efc8  cmp dword ptr [rbp+0x670],1 ; 0x666efcf  jne 0x666F2EB
        goto loc_666f2eb;
    }
    if (*reinterpret_cast<std::int32_t*>(native::imageBase() + kC05Data129F9280) >
        static_cast<std::int32_t>(rax)) {                          // 0x666efd5  cmp [0x129F9280],eax ; 0x666efdb  jg 0x6671603
        leave(0x6671603);
        return;
    }

    // 0x666efe1..0x666f03a: 0x66A0820([rbp+0x648]+0x430) -> 0x6692D10 into the
    // 0x3F0 key, 0xBCAC390 record, 0x7E6D0 release, transfer to 0x666f327.
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot648);     // 0x666efe1  mov rcx,[rbp+0x648]
    rcx += 0x430;                                                  // 0x666efe8  add rcx,0x430
    rax = reinterpret_cast<std::uint64_t>(sub_66a0820(reinterpret_cast<void*>(rcx))); // 0x666efef  call 0x66A0820
    rsi = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0);       // 0x666eff4  lea rsi,[rbp+0x3F0]
    sub_6692d10(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rax)); // 0x666f001  call 0x6692D10
    *reinterpret_cast<std::uint32_t*>(fb + 0x28) = 0;              // 0x666f007  mov dword ptr [rsp+0x28],0
    *reinterpret_cast<std::uint8_t*>(fb + 0x20) = 1;               // 0x666f00f  mov byte ptr [rsp+0x20],1
    r8 = static_cast<std::uint64_t>(native::imageBase() + kC05Data129F9278); // 0x666f014  lea r8,[0x129F9278]
    rcx = reinterpret_cast<std::uint64_t>(rb);                     // 0x666f01b  mov rcx,rbp
    rdx = reinterpret_cast<std::uint64_t>(rb + kC05Slot340);       // 0x666f01e  lea rdx,[rbp+0x340]
    r9 = rsi;                                                      // 0x666f025  mov r9,rsi
    sub_bcac390(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), 1, 0); // 0x666f028  call 0xBCAC390
    rcx = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0);       // 0x666f02e  lea rcx,[rbp+0x3F0]
    sub_7e6d0(reinterpret_cast<void*>(rcx));                       // 0x666f035  call 0x7E6D0
    leave(0x666F327);                                              // 0x666f03a  jmp 0x666F327
    return;

    // 0x666f03f..0x666f0d5 (entry label from 0x666e0db): hash seed only.
loc_666f03f:
    rdi = kC05HashSeed;                                            // 0x666f03f  mov rdi,0xCBF29CE484222325
    goto loc_666f0d5;                                              // 0x666f049  jmp 0x666F0D5

    // 0x666f04e..0x666f0d5 (entry label from 0x666e0eb): FNV-1a over [r13..r13+r12)
    // in 4-byte groups, then the remaining bytes when rax != 0.
loc_666f04e:
    rdx = r12 & 0xFFFFFFFFFFFFFFFCull;                             // 0x666f04e  mov rdx,r12 ; 0x666f051  and rdx,0xFFFFFFFFFFFFFFFC
    rdi = kC05HashSeed;                                            // 0x666f055  mov rdi,0xCBF29CE484222325
    rcx = 0;                                                       // 0x666f05f  xor ecx,ecx
    r8 = kC05HashPrime;                                            // 0x666f061  mov r8,0x100000001B3
loc_666f06b:
    r9 = *reinterpret_cast<std::uint8_t*>(r13 + rcx);              // 0x666f06b  movzx r9d,byte ptr [r13+rcx]
    r9 ^= rdi;                                                     // 0x666f071  xor r9,rdi
    r9 *= r8;                                                      // 0x666f074  imul r9,r8
    r10 = *reinterpret_cast<std::uint8_t*>(r13 + rcx + 1);         // 0x666f078  movzx r10d,byte ptr [r13+rcx+1]
    r10 ^= r9;                                                     // 0x666f07e  xor r10,r9
    r10 *= r8;                                                     // 0x666f081  imul r10,r8
    r9 = *reinterpret_cast<std::uint8_t*>(r13 + rcx + 2);          // 0x666f085  movzx r9d,byte ptr [r13+rcx+2]
    r9 ^= r10;                                                     // 0x666f08b  xor r9,r10
    r9 *= r8;                                                      // 0x666f08e  imul r9,r8
    rdi = *reinterpret_cast<std::uint8_t*>(r13 + rcx + 3);         // 0x666f092  movzx edi,byte ptr [r13+rcx+3]
    rdi ^= r9;                                                     // 0x666f098  xor rdi,r9
    rdi *= r8;                                                     // 0x666f09b  imul rdi,r8
    rcx += 4;                                                      // 0x666f09f  add rcx,4
    if (rdx != rcx) {                                              // 0x666f0a3  cmp rdx,rcx ; 0x666f0a6  jne
        goto loc_666f06b;
    }
    if (rax == 0) {                                                // 0x666f0a8  test rax,rax ; 0x666f0ab  je 0x666F0D5
        goto loc_666f0d5;
    }
    rcx += r13;                                                    // 0x666f0ad  add rcx,r13
    rdx = 0;                                                       // 0x666f0b0  xor edx,edx
    r8 = kC05HashPrime;                                            // 0x666f0b2  mov r8,0x100000001B3
    r9 = rdi;                                                      // 0x666f0bc  mov r9,rdi
loc_666f0bf:
    rdi = *reinterpret_cast<std::uint8_t*>(rcx + rdx);             // 0x666f0bf  movzx edi,byte ptr [rcx+rdx]
    rdi ^= r9;                                                     // 0x666f0c3  xor rdi,r9
    rdi *= r8;                                                     // 0x666f0c6  imul rdi,r8
    rdx++;                                                         // 0x666f0ca  inc rdx
    r9 = rdi;                                                      // 0x666f0cd  mov r9,rdi
    if (rax != rdx) {                                              // 0x666f0d0  cmp rax,rdx ; 0x666f0d3  jne
        goto loc_666f0bf;
    }

    // 0x666f0d5..0x666f156: find the bucket for the hash in the 0x5E8 map,
    // comparing the 0x20 key length and then the key bytes with 0xEEC6EB0.
loc_666f0d5:
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot610);     // 0x666f0d5  mov rcx,[rbp+0x610]
    rcx &= rdi;                                                    // 0x666f0dc  and rcx,rdi
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot5E8);     // 0x666f0df  mov rax,[rbp+0x5E8]
    rdx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot5F8);     // 0x666f0e6  mov rdx,[rbp+0x5F8]
    rcx <<= 4;                                                     // 0x666f0ed  shl rcx,4
    rsi = *reinterpret_cast<std::uint64_t*>(rdx + rcx + 8);        // 0x666f0f1  mov rsi,[rdx+rcx+8]
    if (rsi == rax) {                                              // 0x666f0f6  cmp rsi,rax ; 0x666f0f9  je 0x666F156
        goto loc_666f156;
    }
    rbx = *reinterpret_cast<std::uint64_t*>(rdx + rcx);            // 0x666f0fb  mov rbx,[rdx+rcx]
    if (r12 == 0) {                                                // 0x666f0ff  test r12,r12 ; 0x666f102  je 0x666F143
        goto loc_666f143;
    }
    if (r12 != *reinterpret_cast<std::uint64_t*>(rsi + 0x20)) {    // 0x666f104  cmp r12,[rsi+0x20] ; 0x666f108  jne 0x666F12E
        goto loc_666f12e;
    }
loc_666f10a:
    c05key = (*reinterpret_cast<std::uint64_t*>(rsi + 0x28) >= 0x10)
                 ? *reinterpret_cast<std::uint64_t*>(rsi + 0x10)
                 : rsi + 0x10;                                     // 0x666f10a  cmp qword ptr [rsi+0x28],0x10 ; 0x666f111  mov rdx,[rsi+0x10] ; 0x666f117  lea rdx,[rsi+0x10]
    if (sub_eec6eb0(reinterpret_cast<void*>(r13), reinterpret_cast<void*>(c05key),
                    r12) == 0) {                                   // 0x666f121  call 0xEEC6EB0
        leave(0x666FC88);                                          // 0x666f128  je 0x666FC88
        return;
    }
loc_666f12e:
    if (rsi == rbx) {                                              // 0x666f12e  cmp rsi,rbx ; 0x666f131  je 0x666F153
        goto loc_666f153;
    }
    rsi = *reinterpret_cast<std::uint64_t*>(rsi + 8);              // 0x666f133  mov rsi,[rsi+8]
    if (r12 == *reinterpret_cast<std::uint64_t*>(rsi + 0x20)) {    // 0x666f137  cmp r12,[rsi+0x20] ; 0x666f13b  je 0x666F10A
        goto loc_666f10a;
    }
    goto loc_666f12e;                                              // 0x666f13d  jmp short 0x666F12E
loc_666f13f:
    rsi = *reinterpret_cast<std::uint64_t*>(rsi + 8);              // 0x666f13f  mov rsi,[rsi+8]
loc_666f143:
    if (*reinterpret_cast<std::uint64_t*>(rsi + 0x20) == 0) {      // 0x666f143  cmp qword ptr [rsi+0x20],0 ; 0x666f148  je 0x666FC88
        leave(0x666FC88);
        return;
    }
    if (rsi != rbx) {                                              // 0x666f14e  cmp rsi,rbx ; 0x666f151  jne short 0x666F13F
        goto loc_666f13f;
    }
loc_666f153:
    rax = rsi;                                                     // 0x666f153  mov rax,rsi

    // 0x666f156..0x666f28b: bucket-count growth decision, float bucket
    // computation, 0x77D80 rehash and the first node of the new bucket.
loc_666f156:
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot5F0);     // 0x666f156  mov rcx,[rbp+0x5F0]
    rdx = kC05MaxBuckets;                                          // 0x666f15d  mov rdx,0x333333333333333
    if (rcx == rdx) {                                              // 0x666f167  cmp rcx,rdx ; 0x666f16a  je 0x66711EC
        leave(0x66711EC);
        return;
    }
    rcx++;                                                         // 0x666f170  inc rcx
    if (static_cast<std::int64_t>(rcx) < 0) {                      // 0x666f173  js short 0x666F17F
        rdx = rcx >> 1;                                            // 0x666f17f  mov rdx,rcx ; 0x666f182  shr rdx,1
        rcx = (rcx & 1) | rdx;                                     // 0x666f185  and ecx,1 ; 0x666f188  or rcx,rdx
        c05f0 = static_cast<float>(static_cast<std::int64_t>(rcx));// 0x666f18b  xorps xmm0,xmm0 ; 0x666f18e  cvtsi2ss xmm0,rcx
        c05f0 += c05f0;                                            // 0x666f193  addss xmm0,xmm0
    } else {
        c05f0 = static_cast<float>(static_cast<std::int64_t>(rcx));// 0x666f175  xorps xmm0,xmm0 ; 0x666f178  cvtsi2ss xmm0,rcx
    }
    c05f1 = *reinterpret_cast<float*>(rb + kC05Slot5E0);           // 0x666f197  movss xmm1,[rbp+0x5E0]
    rsi = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot618);     // 0x666f19f  mov rsi,[rbp+0x618]
    if (static_cast<std::int64_t>(rsi) < 0) {                      // 0x666f1a6  test rsi,rsi ; 0x666f1a9  js short 0x666F1B2
        rcx = rsi >> 1;                                            // 0x666f1b2  mov rcx,rsi ; 0x666f1b5  shr rcx,1
        rdx = rsi & 1;                                             // 0x666f1b8  mov edx,esi ; 0x666f1ba  and edx,1
        rdx |= rcx;                                                // 0x666f1bd  or rdx,rcx
        c05f2 = static_cast<float>(static_cast<std::int64_t>(rdx));// 0x666f1c0  cvtsi2ss xmm2,rdx
        c05f2 += c05f2;                                            // 0x666f1c5  addss xmm2,xmm2
    } else {
        c05f2 = static_cast<float>(static_cast<std::int64_t>(rsi));// 0x666f1ab  cvtsi2ss xmm2,rsi
    }
    c05f3 = c05f0 / c05f2;                                         // 0x666f1c9  movaps xmm3,xmm0 ; 0x666f1cc  divss xmm3,xmm2
    if (!(c05f3 > c05f1)) {                                        // 0x666f1d0  ucomiss xmm3,xmm1 ; 0x666f1d3  jbe 0x666FC25
        leave(0x666FC25);
        return;
    }
    c05f0 = c05f0 / c05f1;                                         // 0x666f1d9  divss xmm0,xmm1
    c05f0 = sub_eec73f0(c05f0);                                    // 0x666f1dd  call 0xEEC73F0
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(c05f0)); // 0x666f1e2  cvttss2si rax,xmm0
    rcx = rax;                                                     // 0x666f1e7  mov rcx,rax
    c05f0 -= *reinterpret_cast<float*>(native::imageBase() + kC05ConstEEE6700); // 0x666f1ea  subss xmm0,[0xEEE6700]
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(c05f0)); // 0x666f1f2  cvttss2si rdx,xmm0
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rcx) >> 63); // 0x666f1f7  sar rcx,0x3F
    rdx &= rcx;                                                    // 0x666f1fb  and rdx,rcx
    rdx |= rax;                                                    // 0x666f1fe  or rdx,rax
    rax = (rdx < 9) ? 8 : rdx;                                     // 0x666f201  cmp rdx,9 ; 0x666f205  mov eax,8 ; 0x666f20a  cmovae rax,rdx
    if (rsi < rax) {                                               // 0x666f20e  cmp rsi,rax ; 0x666f211  jae short 0x666F230
        rcx = rsi * 8;                                             // 0x666f213  lea rcx,[rsi*8]
        if (rcx <= rax) {                                          // 0x666f21b  cmp rcx,rax ; 0x666f21e  cmovbe rcx,rax
            rcx = rax;
        }
        if (rsi >= 0x200) {                                        // 0x666f222  cmp rsi,0x200 ; 0x666f229  cmovae rcx,rax
            rcx = rax;
        }
        rsi = rcx;                                                 // 0x666f22d  mov rsi,rcx
    }
loc_666f230:
    sub_77d80(reinterpret_cast<void*>(rb + kC05Slot5E0), reinterpret_cast<void*>(rsi)); // 0x666f23a  call 0x77D80
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot610);     // 0x666f240  mov rcx,[rbp+0x610]
    rcx &= rdi;                                                    // 0x666f247  and rcx,rdi
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot5E8);     // 0x666f24a  mov rax,[rbp+0x5E8]
    rdx = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot5F8);     // 0x666f251  mov rdx,[rbp+0x5F8]
    rcx <<= 4;                                                     // 0x666f258  shl rcx,4
    rbx = *reinterpret_cast<std::uint64_t*>(rdx + rcx + 8);        // 0x666f25c  mov rbx,[rdx+rcx+8]
    if (rbx == rax) {                                              // 0x666f261  cmp rbx,rax ; 0x666f264  je 0x666FC25
        leave(0x666FC25);
        return;
    }
    rsi = *reinterpret_cast<std::uint64_t*>(r14 + 0x20);           // 0x666f26a  mov rsi,[r14+0x20]
    if (*reinterpret_cast<std::uint64_t*>(r14 + 0x28) >= 0x10) {   // 0x666f26e  cmp qword ptr [r14+0x28],0x10 ; 0x666f273  jb short 0x666F287
        rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot658);// 0x666f275  mov rax,[rbp+0x658]
        rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);       // 0x666f27c  mov rax,[rax+0x10]
        *reinterpret_cast<std::uint64_t*>(rb + kC05Slot660) = rax; // 0x666f280  mov [rbp+0x660],rax
    }
    r15 = *reinterpret_cast<std::uint64_t*>(rdx + rcx);            // 0x666f287  mov r15,[rdx+rcx]

    // 0x666f28b..0x666f2e6: locate the node whose key equals the new key and
    // hand its payload back in rax (transfer to 0x666FC1E).
loc_666f28b:
    if (rsi == 0) {                                                // 0x666f28b  test rsi,rsi ; 0x666f28e  je short 0x666F2DC
        goto loc_666f2dc;
    }
    if (rsi != *reinterpret_cast<std::uint64_t*>(rbx + 0x20)) {    // 0x666f290  cmp rsi,[rbx+0x20] ; 0x666f294  jne short 0x666F2BA
        goto loc_666f2ba;
    }
loc_666f296:
    c05key = (*reinterpret_cast<std::uint64_t*>(rbx + 0x28) >= 0x10)
                 ? *reinterpret_cast<std::uint64_t*>(rbx + 0x10)
                 : rbx + 0x10;                                     // 0x666f296  cmp qword ptr [rbx+0x28],0x10 ; 0x666f29d  mov rdx,[rbx+0x10] ; 0x666f2a3  lea rdx,[rbx+0x10]
    if (sub_eec6eb0(reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(rb + kC05Slot660)),
                    reinterpret_cast<void*>(c05key), rsi) == 0) {  // 0x666f2b1  call 0xEEC6EB0
        goto loc_666f2e3;                                          // 0x666f2b8  je short 0x666F2E3
    }
loc_666f2ba:
    if (rbx == r15) {                                              // 0x666f2ba  cmp rbx,r15 ; 0x666f2bd  je 0x666FC1B
        leave(0x666FC1B);
        return;
    }
    rbx = *reinterpret_cast<std::uint64_t*>(rbx + 8);              // 0x666f2c3  mov rbx,[rbx+8]
    if (rsi == *reinterpret_cast<std::uint64_t*>(rbx + 0x20)) {    // 0x666f2c7  cmp rsi,[rbx+0x20] ; 0x666f2cb  je short 0x666F296
        goto loc_666f296;
    }
    goto loc_666f2ba;                                              // 0x666f2cd  jmp short 0x666F2BA
loc_666f2cf:
    if (rbx == r15) {                                              // 0x666f2cf  cmp rbx,r15 ; 0x666f2d2  je 0x666FC1B
        leave(0x666FC1B);
        return;
    }
    rbx = *reinterpret_cast<std::uint64_t*>(rbx + 8);              // 0x666f2d8  mov rbx,[rbx+8]
loc_666f2dc:
    if (*reinterpret_cast<std::uint64_t*>(rbx + 0x20) != 0) {      // 0x666f2dc  cmp qword ptr [rbx+0x20],0 ; 0x666f2e1  jne short 0x666F2CF
        goto loc_666f2cf;
    }
loc_666f2e3:
    rax = *reinterpret_cast<std::uint64_t*>(rbx);                  // 0x666f2e3  mov rax,[rbx]
    leave(0x666FC1E);                                              // 0x666f2e6  jmp 0x666FC1E
    return;

    // 0x666f2eb..0x666f326: profiler gate 0x129F9290 then the fallback
    // 0x66A0EC0 record built from [description+0x64].
loc_666f2eb:
    if (*reinterpret_cast<std::int32_t*>(native::imageBase() + kC05Data129F9290) >
        static_cast<std::int32_t>(rax)) {                          // 0x666f2eb  cmp [0x129F9290],eax ; 0x666f2f1  jg 0x6671675
        leave(0x6671675);
        return;
    }
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC05Slot668);     // 0x666f2f7  mov rax,[rbp+0x668]
    c05_copy16(rb + kC05Slot3F0, reinterpret_cast<void*>(rax + 0x64));                      // 0x666f2fe  movups xmm0,[rax+0x64] ; 0x666f302  movaps [rbp+0x3F0],xmm0
    r8 = static_cast<std::uint64_t>(native::imageBase() + kC05Data129F9288); // 0x666f309  lea r8,[0x129F9288]
    rcx = reinterpret_cast<std::uint64_t>(rb);                     // 0x666f310  mov rcx,rbp
    rdx = reinterpret_cast<std::uint64_t>(rb + kC05Slot340);       // 0x666f313  lea rdx,[rbp+0x340]
    r9 = reinterpret_cast<std::uint64_t>(rb + kC05Slot3F0);        // 0x666f31a  lea r9,[rbp+0x3F0]
    sub_66a0ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9)); // 0x666f321  call 0x66A0EC0
    leave(0x666F327);                                              // 0x666f326  nop ; fall through to 0x666f327
    return;
}

LIFT_FN(sub_666aca0_chunk_c05, "sub_666aca0 chunk 0x666e5ac..0x666f327", 0x666aca0,
        sub_666aca0_chunk_c05_step, nullptr);

} } // namespace native::framebuilder
