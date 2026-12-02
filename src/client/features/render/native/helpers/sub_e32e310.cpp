// LIFT 0xe32e310 size 0x4d6 1.26.62.01 sub_e32e310
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e32e310.h"
#include "client/features/render/native/helpers/sub_eec59f0.h"
#include "client/features/render/native/helpers/sub_eec5a00.h"
#include "client/features/render/native/helpers/sub_eec5a10.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"


static_assert(offsetof(native::helpers::sub_e32e310_rdi, f68) == 0x68, "sub_e32e310 rdi+0x68 layout");

namespace native {

// Callees not in the lift set; direct native symbols.
// Exact signatures are decisions recorded in the result file; the declarations
// below match the observed call setup (rcx/rdx/r8/edx) and unused return values.
uintptr_t sub_e943178(void*);
uintptr_t sub_e94319c(void*);
uintptr_t sub_e330400(void* a0, uint32_t a1, void* a2);
uintptr_t sub_e330470(void*);

} // namespace native

namespace native::helpers {

// sub_c25f650 is called with (rcx=[self], rdx=&v_m10); its lifted header's
// single-argument signature is superseded by the observed two-argument form.
uintptr_t sub_c25f650(void* a0, void* a1);

uintptr_t sub_e32e310(void* self, void* a1, uintptr_t a2, uintptr_t a3, uintptr_t a4) {
    // Register file (x64 Microsoft ABI: rcx=self, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4).
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uint32_t edi = 0, eax_b = 0, ecx = 0;
    // Stack slots mirroring [rbp+off] / [rbp-off].
    uintptr_t v_30 = 0, v_38 = 0, v_40 = 0, v_48 = 0, v_50 = 0, v_c0 = 0, v_m18 = 0;
    uintptr_t v_m10 = 0, v_m8 = 0, v_00 = 0, v_08 = 0, v_28 = 0, v_m20 = 0;
    __m128i xmm50 = _mm_setzero_si128(), xmm60 = _mm_setzero_si128();
    __m128i xmm40 = _mm_setzero_si128(), xmm30 = _mm_setzero_si128();

    auto selfR8 = [self](size_t o) -> uintptr_t {
        return *reinterpret_cast<uintptr_t*>((char*)self + o);
    };
    auto selfR1 = [self](size_t o) -> uint8_t {
        return *reinterpret_cast<uint8_t*>((char*)self + o);
    };
    auto selfW8 = [self](size_t o, uintptr_t v) {
        *reinterpret_cast<uintptr_t*>((char*)self + o) = v;
    };
    auto selfW1 = [self](size_t o, uint8_t v) {
        *reinterpret_cast<uint8_t*>((char*)self + o) = v;
    };
    auto selfW4 = [self](size_t o, uint32_t v) {
        *reinterpret_cast<uint32_t*>((char*)self + o) = v;
    };
    auto selfRD4 = [self](size_t o) -> uint32_t {
        return *reinterpret_cast<uint32_t*>((char*)self + o);
    };
    auto nodeR8 = [](void* p, size_t o) -> uintptr_t {
        return *reinterpret_cast<uintptr_t*>((char*)p + o);
    };
    auto nodeW8 = [](void* p, size_t o, uintptr_t v) {
        *reinterpret_cast<uintptr_t*>((char*)p + o) = v;
    };
    auto nodeW1 = [](void* p, size_t o, uint8_t v) {
        *reinterpret_cast<uint8_t*>((char*)p + o) = v;
    };
    auto nodeW4 = [](void* p, size_t o, uint32_t v) {
        *reinterpret_cast<uint32_t*>((char*)p + o) = v;
    };
    auto nodeRD4 = [](void* p, size_t o) -> uint32_t {
        return *reinterpret_cast<uint32_t*>((char*)p + o);
    };
    auto nodeR1 = [](void* p, size_t o) -> uint8_t {
        return *reinterpret_cast<uint8_t*>((char*)p + o);
    };
    auto call_cfg = [](uintptr_t rax, void* obj) {
        reinterpret_cast<void(*)(void*)>(rax)(obj);
    };

    // Arguments.
    rcx = reinterpret_cast<uintptr_t>(self);
    rdx = reinterpret_cast<uintptr_t>(a1);
    r8 = a2;
    r9 = a3;

    // ================= block 0: 0xe32e310..0xe32e33d =================
    L_0xe32e310:;
    // prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0xD8;
    // lea rbp,[rsp+0x80] (frame setup; prologue has no direct C++ statement)
    v_50 = 0xFFFFFFFFFFFFFFFFui64;   // 0xe32e32b mov qword [rbp+0x50],-2
    if (((uint8_t)r9 & 1u) == 0u) goto L_0xe32e487;   // test r9b,1; je -> block 9
    // fallthrough -> block 1

    // ================= block 1: 0xe32e33d..0xe32e415 =================
    L_0xe32e33d:;
    rbx = r8;                                      // 0xe32e33d mov rbx,r8
    v_38 = rdx;                                    // 0xe32e340 mov [rbp+0x38],rdx
    rax = rcx + 0x278;                             // 0xe32e344 lea rax,[rcx+0x278]
    edi = (uint32_t)(rbx >> 0x10);                 // 0xe32e34b-0xe32e34d
    r14 = (uint32_t)(rbx >> 0x18);                 // 0xe32e350-0xe32e353
    rsi = r8 >> 0x20;                              // 0xe32e357-0xe32e35a
    r13 = r8 >> 0x28;                              // 0xe32e35e-0xe32e361
    v_m18 = rcx;                                   // 0xe32e365 mov [rbp-0x18],rcx
    r12 = r8 >> 0x30;                              // 0xe32e369-0xe32e36c
    r15 = r8 >> 0x38;                              // 0xe32e370-0xe32e373
    v_30 = rax;                                    // 0xe32e377 mov [rbp+0x30],rax
    rcx = rax;                                     // 0xe32e37b mov rcx,rax
    rax = sub_e943178((void*)rcx);                 // 0xe32e37e call sub_e943178
    rcx = (uint8_t)(rbx & 0xFF);                   // 0xe32e383 movzx ecx,bl
    rdx = 0xCBF29CE484222325ui64;                  // 0xe32e386
    rdx ^= rcx;                                    // 0xe32e390
    r8 = 0x100000001B3ui64;                        // 0xe32e393
    rdx *= r8;                                     // 0xe32e39d imul rdx,r8
    rax = (uint8_t)((rbx >> 8) & 0xFF);            // 0xe32e3a1 movzx eax,bh
    r10 = rax;
    r10 ^= rdx;                                    // 0xe32e3a7
    r10 *= r8;                                     // 0xe32e3aa imul r10,r8
    r9 = (uint8_t)(rdi & 0xFF);                    // 0xe32e3ae movzx r9d,dil
    rdx = r9 ^ r10;                                // 0xe32e3b5
    rdx *= r8;                                     // 0xe32e3b8 imul
    rdx ^= r14;                                    // 0xe32e3bc
    rdx *= r8;                                     // 0xe32e3bf imul
    r11 = (uint8_t)(rsi & 0xFF);                   // 0xe32e3c3 movzx r11d,sil
    rdx ^= r11;                                    // 0xe32e3c7
    rdx *= r8;                                     // 0xe32e3ca imul
    r13 = (uint8_t)(r13 & 0xFF);                   // 0xe32e3ce movzx r13d,r13b
    rdx ^= r13;                                    // 0xe32e3d2
    rdx *= r8;                                     // 0xe32e3d5 imul
    rsi = (uint8_t)(r12 & 0xFF);                   // 0xe32e3d9 movzx esi,r12b
    r12 = v_m18;                                   // 0xe32e3dd mov r12,[rbp-0x18]
    rdx ^= rsi;                                    // 0xe32e3e1
    rdx *= r8;                                     // 0xe32e3e4 imul
    rdx ^= r15;                                    // 0xe32e3e8
    rdx *= r8;                                     // 0xe32e3eb imul
    rdx &= selfR8(0x2B0);                          // 0xe32e3ef and rdx,[r12+0x2B0]
    r10 = selfR8(0x288);                           // 0xe32e3f7 mov r10,[r12+0x288]
    r15 = selfR8(0x298);                           // 0xe32e3ff mov r15,[r12+0x298]
    rdx <<= 4;                                     // 0xe32e407 shl rdx,4
    r8 = *reinterpret_cast<uintptr_t*>(
        (char*)(uintptr_t)r15 + rdx + 8);          // 0xe32e40b mov r8,[r15+rdx+8]
    if (r8 == r10) goto L_0xe32e490;               // 0xe32e410-0xe32e413 je -> block 10
    // fallthrough -> block 2

    // ================= block 2: 0xe32e415..0xe32e459 =================
    L_0xe32e415:;
    rdi = 0xFF00000000000000ui64;                  // 0xe32e415
    r14 = rbx & rdi;                               // 0xe32e41f-0xe32e422
    rsi = (rsi << 0x30) | r14;                     // 0xe32e425-0xe32e429
    r13 = (r13 << 0x28) | rsi;                     // 0xe32e42c-0xe32e430
    r11 = (r11 << 0x20) | r13;                     // 0xe32e433-0xe32e437
    rbx = (uintptr_t)(uint32_t)(rbx & 0xFF000000u);// 0xe32e43a and ebx,0xFF000000
    rbx |= r11;                                    // 0xe32e440
    r9 = (uintptr_t)((uint32_t)r9 << 0x10) | rbx;  // 0xe32e443-0xe32e447
    rax = ((uintptr_t)(uint8_t)(rax & 0xFF) << 8) | r9; // shl eax,8; or rax,r9
    rax |= rcx;                                    // 0xe32e450 or rax,rcx   (rax == a2 key)
    if (rax == nodeR8((void*)r8, 0x10)) goto L_0xe32e46f; // cmp rax,[r8+0x10]; je -> block 6
    // fallthrough -> block 3

    // ================= block 3: 0xe32e459..0xe32e460 =================
    L_0xe32e459:;
    rcx = *reinterpret_cast<uintptr_t*>((char*)(uintptr_t)r15 + rdx); // mov rcx,[r15+rdx]
    // fallthrough -> block 4

    // ================= block 4: 0xe32e460..0xe32e465 =================
    L_0xe32e460:;
    if (r8 == rcx) goto L_0xe32e490;               // cmp r8,rcx; je -> block 10
    // fallthrough -> block 5

    // ================= block 5: 0xe32e465..0xe32e46f =================
    L_0xe32e465:;
    r8 = nodeR8((void*)r8, 0x8);                   // mov r8,[r8+8]
    if (rax != nodeR8((void*)r8, 0x10)) goto L_0xe32e460; // cmp rax,[r8+0x10]; jne -> block 4
    // fallthrough -> block 6

    // ================= block 6: 0xe32e46f..0xe32e474 =================
    L_0xe32e46f:;
    if (r8 == r10) goto L_0xe32e490;               // cmp r8,r10; je -> block 10
    // fallthrough -> block 7

    // ================= block 7: 0xe32e474..0xe32e47d =================
    L_0xe32e474:;
    rax = nodeR8((void*)r8, 0x20);                 // mov rax,[r8+0x20]
    if (rax == 0) goto L_0xe32e4e4;                // test rax,rax; je -> block 15
    // fallthrough -> block 8

    // ================= block 8: 0xe32e47d..0xe32e487 =================
    L_0xe32e47d:;
    _InterlockedIncrement(
        reinterpret_cast<volatile long*>((char*)(uintptr_t)rax + 8)); // lock inc [rax+8]
    rsi = nodeR8((void*)r8, 0x20);                 // mov rsi,[r8+0x20]
    goto L_0xe32e4e6;                              // jmp -> block 16

    // ================= block 9: 0xe32e487..0xe32e490 =================
    L_0xe32e487:;
    nodeW1((void*)rdx, 0x18, 0);                   // mov byte [rdx+0x18],0  (rdx == a1)
    goto L_0xe32e754;                              // jmp -> block 41

    // ================= block 10: 0xe32e490..0xe32e49b =================
    L_0xe32e490:;
    rcx = v_30;                                    // mov rcx,[rbp+0x30]
    (void)sub_e94319c((void*)rcx);                 // call sub_e94319c
    rsi = 0;                                       // xor esi,esi
    // fallthrough -> block 11

    // ================= block 11: 0xe32e49b..0xe32e4ac =================
    L_0xe32e49b:;
    rax = v_38;                                    // mov rax,[rbp+0x38]
    nodeW1((void*)rax, 0x18, 0);                   // mov byte [rax+0x18],0  (rax == a1)
    if (rsi == 0) goto L_0xe32e754;                // test rsi,rsi; je -> block 41
    // fallthrough -> block 12

    // ================= block 12: 0xe32e4ac..0xe32e4b6 =================
    L_0xe32e4ac:;
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>((char*)rsi + 8)) != 0) goto L_0xe32e754; // lock dec [rsi+8]
    // fallthrough -> block 13

    // ================= block 13: 0xe32e4b6..0xe32e4cf =================
    L_0xe32e4b6:;
    rax = nodeR8((void*)rsi, 0);                   // mov rax,[rsi]
    rax = nodeR8((void*)rax, 0);                   // mov rax,[rax]
    rcx = rsi;                                     // mov rcx,rsi
    call_cfg(rax, (void*)rcx);                     // call via rax (slot 0 dtor)
    if (_InterlockedDecrement(
            reinterpret_cast<volatile long*>((char*)rsi + 0xC)) != 0) goto L_0xe32e754; // lock dec [rsi+0xC]
    // fallthrough -> block 14

    // ================= block 14: 0xe32e4cf..0xe32e4e4 =================
    L_0xe32e4cf:;
    rax = nodeR8((void*)rsi, 0);                   // mov rax,[rsi]
    rax = nodeR8((void*)rax, 8);                   // mov rax,[rax+8]
    rcx = rsi;                                     // mov rcx,rsi
    call_cfg(rax, (void*)rcx);                     // call via rax (slot 1 dtor)
    goto L_0xe32e754;                              // jmp -> block 41

    // ================= block 15: 0xe32e4e4..0xe32e4e6 =================
    L_0xe32e4e4:;
    rsi = 0;                                       // xor esi,esi
    // fallthrough -> block 16

    // ================= block 16: 0xe32e4e6..0xe32e4f8 =================
    L_0xe32e4e6:;
    rdi = nodeR8((void*)r8, 0x18);                 // mov rdi,[r8+0x18]
    rcx = v_30;                                    // mov rcx,[rbp+0x30]
    (void)sub_e94319c((void*)rcx);                 // call sub_e94319c
    if (rdi == 0) goto L_0xe32e49b;                // test rdi,rdi; je -> block 11
    // fallthrough -> block 17

    // ================= block 17: 0xe32e4f8..0xe32e556 =================
    L_0xe32e4f8:;
    {
        __m128i xmm0 = _mm_set_epi64x(0, (__int64)rdi); // movq xmm0,rdi
        xmm0 = _mm_shuffle_epi32(xmm0, 0x44);          // pshufd xmm0,xmm0,0x44  -> {rdi,rdi}
        xmm60 = _mm_add_epi64(native::gameData<__m128i>(0xF479D00), xmm0); // 0xe32e502..0xe32e50a -> [rbp-0x60]
        xmm50 = _mm_add_epi64(native::gameData<__m128i>(0xF479D10), xmm0); // 0xe32e50e..0xe32e516 -> [rbp-0x50]
        xmm40 = _mm_add_epi64(native::gameData<__m128i>(0xF4DE4D0), xmm0); // 0xe32e51f..0xe32e527 -> [rbp-0x40]
        xmm30 = _mm_add_epi64(native::gameData<__m128i>(0xF479D30), xmm0); // 0xe32e52b -> [rbp-0x30]
    }
    v_m20 = rdi;                                   // 0xe32e542 mov [rbp-0x20],rdi
    rax = (uintptr_t)native::sub_eec59f0(
        reinterpret_cast<struct _Mtx*>(reinterpret_cast<void*>(rdi))); // 0xe32e549 call sub_eec59f0
    if (rax != 0) goto L_0xe32e768;                // test eax,eax; jne -> block 42
    // fallthrough -> block 18

    // ================= block 18: 0xe32e556..0xe32e563 =================
    L_0xe32e556:;
    if (nodeRD4((void*)rdi, 0x4C) == 0x7FFFFFFFu) goto L_0xe32e777; // cmp [rdi+0x4C],0x7FFFFFFF; je -> block 43
    // fallthrough -> block 19

    // ================= block 19: 0xe32e563..0xe32e573 =================
    L_0xe32e563:;
    nodeW1((void*)rdi, 0x6D, 1);                   // mov byte [rdi+0x6D],1
    ecx = nodeRD4((void*)rdi, 0x68);               // mov ecx,[rdi+0x68]
    if (ecx == 2) goto L_0xe32e606;                // cmp ecx,2; je -> block 26
    // fallthrough -> block 20

    // ================= block 20: 0xe32e573..0xe32e583 =================
    L_0xe32e573:;
    v_c0 = (uint8_t)a4;                            // movzx eax,byte [rbp+0xC0]  (5th param a4)
    rbx = reinterpret_cast<uintptr_t>((char*)(uintptr_t)rdi + 0x78); // lea rbx,[rdi+0x78]
    if (ecx == 1) goto L_0xe32e5cc;                // cmp ecx,1; je -> block 24
    // fallthrough -> block 21

    // ================= block 21: 0xe32e583..0xe32e58b =================
    L_0xe32e583:;
    if (ecx != 0) goto L_0xe32e639;                // test ecx,ecx; jne -> block 28
    // fallthrough -> block 22

    // ================= block 22: 0xe32e58b..0xe32e5a2 =================
    L_0xe32e58b:;
    nodeW4((void*)rdi, 0x68, 1u);                  // mov dword [rdi+0x68],1
    // test al,al (v_c0)
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    v_48 = rdi;                                    // mov [rbp+0x48],rdi
    if (v_c0 == 0) goto L_0xe32e68d;               // test al,al; je -> block 32
    // fallthrough -> block 23

    // ================= block 23: 0xe32e5a2..0xe32e5cc =================
    L_0xe32e5a2:;
    (void)sub_e330470((void*)&xmm60);              // lea rcx,[rbp-0x60]; call sub_e330470
    rax = v_48;                                    // mov rax,[rbp+0x48]
    nodeW4((void*)rax, 0x68, 2u);                  // mov dword [rax+0x68],2
    rdx = nodeRD4((void*)rax, 0x6E);               // mov edx,[rax+0x6E]
    rcx = v_38;                                    // mov rcx,[rbp+0x38]
    r8 = rbx;                                      // mov r8,rbx  (rbx == rdi+0x78)
    (void)sub_e330400((void*)rcx, (uint32_t)rdx, (void*)r8); // call sub_e330400
    goto L_0xe32e73e;                              // jmp -> block 40

    // ================= block 24: 0xe32e5cc..0xe32e5d4 =================
    L_0xe32e5cc:;
    // test al,al (v_c0)
    if (v_c0 == 0) goto L_0xe32e6e7;               // test al,al; je -> block 37
    // fallthrough -> block 25

    // ================= block 25: 0xe32e5d4..0xe32e606 =================
    L_0xe32e5d4:;
    v_48 = rdi;                                    // mov [rbp+0x48],rdi
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    (void)sub_e330470((void*)&xmm60);              // lea rcx,[rbp-0x60]; call sub_e330470
    rax = v_48;                                    // mov rax,[rbp+0x48]
    nodeW4((void*)rax, 0x68, 2u);                  // mov dword [rax+0x68],2
    rdx = nodeRD4((void*)rax, 0x6E);               // mov edx,[rax+0x6E]
    rcx = v_38;                                    // mov rcx,[rbp+0x38]
    r8 = rbx;                                      // mov r8,rbx  (rbx == rdi+0x78)
    (void)sub_e330400((void*)rcx, (uint32_t)rdx, (void*)r8); // call sub_e330400
    goto L_0xe32e73e;                              // jmp -> block 40

    // ================= block 26: 0xe32e606..0xe32e630 =================
    L_0xe32e606:;
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    eax_b = (uint32_t)(uint8_t)nodeR8((void*)rdi, 0x78); // movzx eax,byte [rdi+0x78]
    rdx = nodeR8((void*)rdi, 0x80);                // mov rdx,[rdi+0x80]
    {
        uint32_t cl = 2u;
        if ((uint8_t)eax_b < 1u) cl = 1u;          // cmp al,1; sbb cl,0
        rdx >>= cl;                                // shr rdx,cl
    }
    rcx = rdx;                                     // mov rcx,rdx
    rcx >>= 0x20;                                  // shr rcx,0x20
    v_48 = rdi;                                    // mov [rbp+0x48],rdi
    if (rcx != 0) goto L_0xe32e78d;                // jne -> block 44
    // fallthrough -> block 27

    // ================= block 27: 0xe32e630..0xe32e639 =================
    L_0xe32e630:;
    r8 = nodeRD4((void*)rdi, 0x6E);                // mov r8d,[rdi+0x6E]
    goto L_0xe32e71e;                              // jmp -> block 39

    // ================= block 28: 0xe32e639..0xe32e64d =================
    L_0xe32e639:;
    r8 = nodeRD4((void*)rdi, 0x6E);                // mov r8d,[rdi+0x6E]
    rax = r8;
    rax = ~rax;                                    // not eax
    if ((rax & 0xFF0000ui64) == 0) goto L_0xe32e7b2; // test eax,0xFF0000; je -> block 45
    // fallthrough -> block 29

    // ================= block 29: 0xe32e64d..0xe32e658 =================
    L_0xe32e64d:;
    if ((uint16_t)r8 != 0xFFFFu) goto L_0xe32e6f4; // cmp r8w,0xFFFF; jne -> block 38
    // fallthrough -> block 30

    // ================= block 30: 0xe32e658..0xe32e662 =================
    L_0xe32e658:;
    if (nodeR1((void*)rdi, 0x6C) != 0) goto L_0xe32e6e7; // cmp byte [rdi+0x6C],0; jne -> block 37
    // fallthrough -> block 31

    L_0xe32e662:;
    v_48 = rdi;                                    // mov [rbp+0x48],rdi
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    (void)sub_e330470((void*)&xmm60);              // lea rcx,[rbp-0x60]; call sub_e330470
    rax = v_48;                                    // mov rax,[rbp+0x48]
    rdx = nodeRD4((void*)rax, 0x6E);               // mov edx,[rax+0x6E]
    rcx = v_38;                                    // mov rcx,[rbp+0x38]
    r8 = rbx;                                      // mov r8,rbx  (rbx == rdi+0x78)
    (void)sub_e330400((void*)rcx, (uint32_t)rdx, (void*)r8); // call sub_e330400
    goto L_0xe32e73e;                              // jmp -> block 40

    // ================= block 32: 0xe32e68d..0xe32e696 =================
    L_0xe32e68d:;
    rcx = nodeR8((void*)v_m18, 0);                 // mov rcx,[r12]  (r12 == self) -> [self+0]
    if (rsi == 0) goto L_0xe32e69a;                // test rsi,rsi; je -> block 33-tail
    _InterlockedIncrement(
        reinterpret_cast<volatile long*>((char*)rsi + 8)); // lock inc [rsi+8]
    // fallthrough -> block 33-tail (0xe32e69a)

    // ================= block 33-tail: 0xe32e69a..0xe32e6c8 =================
    L_0xe32e69a:;
    v_m10 = native::imageBase() + 0xF4DE4E0;                // lea rax,[0xF4DE4E0]; mov [rbp-0x10],rax
    v_m8 = v_m18;                                           // mov [rbp-8],r12   (r12 == self)
    v_00 = rdi;                                             // mov [rbp],rdi
    v_08 = rsi;                                             // mov [rbp+8],rsi
    v_28 = (uintptr_t)&v_m10;                               // lea rdx,[rbp-0x10]; mov [rbp+0x28],rdx
    rcx = nodeR8((void*)v_m18, 0);                 // mov rcx,[r12] -> [self+0]
    rax = sub_c25f650((void*)rcx, (void*)v_28);    // call sub_c25f650
    // fallthrough -> block 35

    // ================= block 35: 0xe32e6c8..0xe32e6df =================
    L_0xe32e6c8:;
    {
        void* rcx2 = (void*)v_28;                  // mov rcx,[rbp+0x28]
        if (rcx2 != nullptr) {
            bool dl = (rcx2 != (void*)&v_m10);     // cmp rcx,[rbp-0x10]; setne dl
            rax = nodeR8(rcx2, 0);                 // mov rax,[rcx]
            rax = nodeR8((void*)rax, 0x20);        // mov rax,[rax+0x20]
            reinterpret_cast<void(*)(void*, uint8_t)>(rax)(rcx2, dl ? 1u : 0u); // call via rax
        }
    }
    // fallthrough -> block 36

    // ================= block 36: 0xe32e6df..0xe32e6e7 =================
    L_0xe32e6df:;
    rsi = v_40;                                    // mov rsi,[rbp+0x40]
    rdi = v_48;                                    // mov rdi,[rbp+0x48]
    // fallthrough -> block 37

    // ================= block 37: 0xe32e6e7..0xe32e6f4 =================
    L_0xe32e6e7:;
    rcx = rdi;                                     // mov rcx,rdi
    native::sub_eec5a10(
        reinterpret_cast<_Mtx_t>(reinterpret_cast<void*>(rdi))); // call sub_eec5a10  (_Mtx_unlock)
    goto L_0xe32e49b;                              // jmp -> block 11

    // ================= block 38: 0xe32e6f4..0xe32e71e =================
    L_0xe32e6f4:;
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    eax_b = (uint32_t)(uint8_t)nodeR8((void*)rdi, 0x78); // movzx eax,byte [rdi+0x78]
    rdx = nodeR8((void*)rdi, 0x80);                // mov rdx,[rdi+0x80]
    {
        uint32_t cl = 2u;
        if ((uint8_t)eax_b < 1u) cl = 1u;          // cmp al,1; sbb cl,0
        rdx >>= cl;                                // shr rdx,cl
    }
    rcx = rdx;                                     // mov rcx,rdx
    rcx >>= 0x20;                                  // shr rcx,0x20
    v_48 = rdi;                                    // mov [rbp+0x48],rdi
    if (rcx != 0) goto L_0xe32e7c0;                // jne -> block 46
    // fallthrough -> block 39

    // ================= block 39: 0xe32e71e..0xe32e73e =================
    L_0xe32e71e:;
    rcx = v_38;                                    // mov rcx,[rbp+0x38]
    nodeW4((void*)rcx, 0, (uint32_t)r8);           // mov [rcx],r8d
    nodeW1((void*)rcx, 0xC, (uint8_t)(eax_b & 0xFF)); // mov [rcx+0xC],al
    nodeW4((void*)rcx, 4, 0u);                     // mov dword [rcx+4],0
    nodeW4((void*)rcx, 8, (uint32_t)rdx);          // mov [rcx+8],edx
    nodeW8((void*)rcx, 0x10, 0);                   // mov qword [rcx+0x10],0
    nodeW1((void*)rcx, 0x18, 1);                   // mov byte [rcx+0x18],1
    // fallthrough -> block 40

    // ================= block 40: 0xe32e73e..0xe32e754 =================
    L_0xe32e73e:;
    rcx = v_48;                                    // mov rcx,[rbp+0x48]
    native::sub_eec5a10(
        reinterpret_cast<_Mtx_t>(reinterpret_cast<void*>(rcx))); // call sub_eec5a10
    rsi = v_40;                                    // mov rsi,[rbp+0x40]
    if (rsi != 0) goto L_0xe32e4ac;                // test rsi,rsi; jne -> block 12
    // fallthrough -> block 41

    // ================= block 41: 0xe32e754..0xe32e768 =================
    L_0xe32e754:;
    // epilogue: add rsp,0xD8; pops; ret
    return (uintptr_t)rax;                         // ret

    // ================= block 42: 0xe32e768..0xe32e777 =================
    L_0xe32e768:;
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    native::sub_eec5a00(5);                        // mov ecx,5; call sub_eec5a00  (noreturn)
    __assume(false);

    // ================= block 43: 0xe32e777..0xe32e78d =================
    L_0xe32e777:;
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    nodeW4((void*)rdi, 0x4C, 0x7FFFFFFEu);         // mov dword [rdi+0x4C],0x7FFFFFFE
    native::sub_eec5a00(6);                        // mov ecx,6; call sub_eec5a00  (noreturn)
    __assume(false);

    // ================= block 44: 0xe32e78d..0xe32e7b2 =================
    L_0xe32e78d:;
    v_m8 = 0;                                      // pxor xmm0; movdqu [rbp-8],xmm0 (zero slot)
    v_00 = 0;
    v_m10 = native::imageBase() + 0xF08E738;       // lea rax,[0xF08E738]; mov [rbp-0x10],rax
    {
        void* throwInfo = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080); // lea rdx,[0xFB3B080]
        native::sub_eec6d80((void*)&v_m10, (uintptr_t)throwInfo, r8, r9); // call sub_eec6d80 (noreturn)
    }
    __assume(false);

    // ================= block 45: 0xe32e7b2..0xe32e7c0 =================
    L_0xe32e7b2:;
    v_48 = rdi;                                    // mov [rbp+0x48],rdi
    v_40 = rsi;                                    // mov [rbp+0x40],rsi
    {
        // native::Boundary<std::uintptr_t, void*, void*, void*, void*>("sub_b432e0")
        uintptr_t ret = native::Boundary<std::uintptr_t, void*, void*, void*, void*>(
            "sub_b432e0")((void*)rdi, (void*)(uintptr_t)rdx, (void*)r8, (void*)r9);
        return ret;
    }

    // ================= block 46: 0xe32e7c0..0xe32e7e6 =================
    L_0xe32e7c0:;
    v_m8 = 0;                                      // pxor xmm0; movdqu [rbp-8],xmm0 (zero slot)
    v_00 = 0;
    v_m10 = native::imageBase() + 0xF08E738;       // lea rax,[0xF08E738]; mov [rbp-0x10],rax
    {
        void* throwInfo = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080); // lea rdx,[0xFB3B080]
        native::sub_eec6d80((void*)&v_m10, (uintptr_t)throwInfo, r8, r9); // call sub_eec6d80 (noreturn)
    }
    __assume(false);
}

LIFT_FN(sub_e32e310, "sub_e32e310", 0xe32e310, sub_e32e310, nullptr);

} // namespace native::helpers
