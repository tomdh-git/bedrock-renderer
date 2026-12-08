// LIFT 0x67e2190 size 0x1ea 1.26.62.01 sub_67e2190
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e2190.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Layout assertions for liftcheck (struct definitions in .h have full static_asserts)
static_assert(offsetof(sub_67e2190_rcx, f10) == 0x10, "sub_67e2190 rcx+0x10 field");
static_assert(offsetof(sub_67e2190_rcx, f18) == 0x18, "sub_67e2190 rcx+0x18 field");
static_assert(offsetof(sub_67e2190_rdx, f1380) == 0x138, "sub_67e2190 rdx+0x138 field");
static_assert(offsetof(sub_67e2190_rdx, f148) == 0x148, "sub_67e2190 rdx+0x148 field");
static_assert(offsetof(sub_67e2190_rdx, f14c) == 0x14c, "sub_67e2190 rdx+0x14c field");
static_assert(offsetof(sub_67e2190_rdx, f1500) == 0x150, "sub_67e2190 rdx+0x150 field");
static_assert(offsetof(sub_67e2190_rdx, f1600) == 0x160, "sub_67e2190 rdx+0x160 field");
static_assert(offsetof(sub_67e2190_rdx, f1700) == 0x170, "sub_67e2190 rdx+0x170 field");
static_assert(offsetof(sub_67e2190_rdx, f17f0) == 0x17f, "sub_67e2190 rdx+0x17f field");
static_assert(offsetof(sub_67e2190_rdx, f190) == 0x190, "sub_67e2190 rdx+0x190 field");
static_assert(offsetof(sub_67e2190_rax, f0) == 0x0, "sub_67e2190 rax+0x0 field");
static_assert(offsetof(sub_67e2190_rax, f10) == 0x10, "sub_67e2190 rax+0x10 field");
static_assert(offsetof(sub_67e2190_rax, f20) == 0x20, "sub_67e2190 rax+0x20 field");
static_assert(offsetof(sub_67e2190_rax, f30) == 0x30, "sub_67e2190 rax+0x30 field");
static_assert(offsetof(sub_67e2190_rax, f47) == 0x47, "sub_67e2190 rax+0x47 field");
static_assert(offsetof(sub_67e2190_rbp, f150) == 0x150, "sub_67e2190 rbp+0x150 field");
static_assert(offsetof(sub_67e2190_rbp, f15c0) == 0x15c, "sub_67e2190 rbp+0x15c field");
static_assert(offsetof(sub_67e2190_rbp, f16c) == 0x16c, "sub_67e2190 rbp+0x16c field");
static_assert(offsetof(sub_67e2190_rbp, f170) == 0x170, "sub_67e2190 rbp+0x170 field");
static_assert(offsetof(sub_67e2190_rbp, f180) == 0x180, "sub_67e2190 rbp+0x180 field");
static_assert(offsetof(sub_67e2190_rbp, f18f0) == 0x18f, "sub_67e2190 rbp+0x18f field");
static_assert(offsetof(sub_67e2190_rbp, f1a0) == 0x1a0, "sub_67e2190 rbp+0x1a0 field");
static_assert(offsetof(sub_67e2190_rbp, f1b0) == 0x1b0, "sub_67e2190 rbp+0x1b0 field");
static_assert(offsetof(sub_67e2190_rbp, f1e0) == 0x1e0, "sub_67e2190 rbp+0x1e0 field");
static_assert(offsetof(sub_67e2190_rbp, f1e8) == 0x1e8, "sub_67e2190 rbp+0x1e8 field");
static_assert(offsetof(sub_67e2190_rbp, f1f0) == 0x1f0, "sub_67e2190 rbp+0x1f0 field");

LIFT_FN(sub_67e2190, "sub_67e2190", 0x67e2190, sub_67e2190, nullptr);

// Verbatim call instructions from the disassembly of [0x67e2190, 0x67e237a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67e21db  call 0xE86B370
0x67e2237  call 0x678F410
0x67e22a1  call 0x678F410
0x67e2303  call 0x67E23F0
0x67e2348  call 0xE935700
0x67e2373  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_67e2190(void* self, void* arg1) {
    sub_67e2190_rcx* rcx_state = reinterpret_cast<sub_67e2190_rcx*>(self);
    sub_67e2190_rdx* rdx_state = reinterpret_cast<sub_67e2190_rdx*>(arg1);
    sub_67e2190_rbp frame{};
    uint8_t scratch[0x58] = {};

    // 0x67e2190..0x67e219b: prologue + setup
    // push rbp; push rsi; push rdi; push rbx; sub rsp,0x288; lea rbp,[rsp+0x80]
    // movaps [rbp+0x1F0],xmm6          (frame.f1f0 = saved xmm6, restored at epilogue)
    // mov qword ptr [rbp+0x1E8],0xFFFFFFFFFFFFFFFE   (frame.f1e8 = -2)
    // mov rsi,rdx                      (arg1 copied to rsi)
    // mov rdi,rcx                      (self copied to rdi)
    frame.f1e8 = 0xFFFFFFFFFFFFFFFEui64;
    void* rsi = arg1;
    void* rdi = self;

    // 0x67e21bb..0x67e21e0: sub_e86b370 call setup
    // mov rax,[rcx+0x18]               rax = self->f18
    // mov rdx,[rax]                    rdx = *(rax+0)
    // mov rax,[rdx]                    rax = *(rdx+0)   (vtable slot 0)
    // mov [rbp+0xD0],rax               frame.fd0 = rax
    // lea rcx,[rbp+0xD8]               rcx = &frame.fd8
    // mov r8,[rdx+8]                   r8 = *(rdx+8)    (vtable slot 1)
    // add rdx,8                        rdx = &rax[1]   (address of slot 1)
    // call 0xE86B370                   sub_e86b370(rcx=&frame.fd8, rdx=&frame.fd0+8, r8=vtable_slot1)
    // mov qword ptr [rbp+0x150],0      frame.f150 = 0
    void* rax = rcx_state->f18;
    void* rdx_val = rax ? reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rax)) : nullptr;
    void* vtable_slot0 = rdx_val ? reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rdx_val)) : nullptr;
    frame.fd0 = vtable_slot0;
    uintptr_t r8 = rdx_val ? *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rdx_val) + 8) : 0;
    sub_e86b370(&frame.fd8, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx_val) + 8), r8);
    frame.f150 = 0;

    // 0x67e21eb..0x67e221e: copy rdi+0x10..rdi+0x30 into frame+0x1A0..0x1D0
    // mov r8,[rdi+0x10]                r8 = rdi->f10   (unused afterwards)
    // mov rax,[rdi+8]                  rax = rdi->f8
    // movups xmm0,[rax]                frame.f1a0 = *(rax+0)
    // movups xmm0,[rax+0x10]           frame.f1b0 = *(rax+0x10)
    // movups xmm0,[rax+0x20]           frame.f1c0..f1cf = *(rax+0x20)
    // movups xmm0,[rax+0x30]           frame.f1d0..f1df = *(rax+0x30)
    // mov byte ptr [rbp+0x1E0],0       frame.f1e0 = 0
    (void)rdi; // rdi+0x10 load is dead (overwritten before any use)
    rax = rdi ? rdi : nullptr;
    if (rax) {
        sub_67e2190_rax* rax_state = reinterpret_cast<sub_67e2190_rax*>(rax);
        frame.f1a0 = rax_state->f0[0];
        frame.f1b0 = reinterpret_cast<void*>(rax_state->f10[0]);
        frame.f1c0 = static_cast<std::uint8_t>(rax_state->f20[0]);
        frame.f1d0 = static_cast<std::uint8_t>(rax_state->f30[0]);
    }
    frame.f1e0 = 0;

    // 0x67e2225..0x67e22a6: first sub_678f410 call
    // lea rcx,[rbp-0x58]               rcx = &scratch
    // lea rdx,[rbp+0x1A0]              rdx = &frame.f1a0
    // lea r9,[rbp+0xD0]                r9 = &frame.fd0
    // call 0x678F410                   sub_678f410(&scratch, &frame.f1a0, rdi->f10, &frame.fd0)
    // nop
    // mov rax,[rdi]                    rax = rdi->f0
    // mov rax,[rax]                    rax = *(rax+0)
    // mov rax,[rax]                    rax = *(rax+0)
    // mov rcx,[rax]                    rcx = *(rax+0)   (vtable slot 0)
    // mov rax,[rax+8]                  rax = *(rax+8)   (vtable slot 1)
    // mov di,[rcx+0xE2]                di = *(rcx+0xe2)
    // mov bl,[rax+0x14]                bl = *(rax+0x14)
    // movups xmm6,[rax+0x18]           xmm6 = *(rax+0x18)
    // mov ecx,[rax+0x10]               ecx = *(rax+0x10)
    // mov [rbp+0x16C],ecx              frame.f16c = ecx
    // movups xmm0,[rax]                xmm0 = *(rax+0)
    // movups [rbp+0x15C],xmm0          frame.f15c0 = xmm0 ; frame.f15c8 = xmm0[1]
    // movups xmm0,[rax+0x28]           xmm0 = *(rax+0x28)
    // movups xmm1,[rax+0x38]           xmm1 = *(rax+0x38)
    // movups xmm2,[rax+0x47]           xmm2 = *(rax+0x47)
    // movaps [rbp+0x170],xmm0          frame.f170 = xmm0 ; frame.f178 = xmm0[1]
    // movaps [rbp+0x180],xmm1          frame.f180 = xmm1 ; frame.f188 = xmm1[1]
    // movups [rbp+0x18F],xmm2          frame.f18f0 = xmm2 ; frame.f18f8 = xmm2[1]
    sub_678f410(scratch, &frame.f1a0, rcx_state->f10, &frame.fd0);
    rax = rdi ? rdi : nullptr;
    rax = rax ? reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rax)) : nullptr;
    rax = rax ? reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rax)) : nullptr;
    sub_67e2190_rax* rax_state2 = reinterpret_cast<sub_67e2190_rax*>(rax);
    void* vtable_slot0_2 = rax_state2 ? reinterpret_cast<void*>(rax_state2->f0[0]) : nullptr;
    void* vtable_slot1_2 = rax_state2 ? reinterpret_cast<void*>(rax_state2->f0[1]) : nullptr;
    uint16_t di = vtable_slot0_2 ? *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(vtable_slot0_2) + 0xe2) : 0;
    uint8_t bl = rax_state2 ? *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(&rax_state2->f10[0]) + 4) : 0;
    uint64_t xmm6 = rax_state2 ? rax_state2->f10[1] : 0;
    uint64_t ecx_val = rax_state2 ? rax_state2->f10[0] : 0;
    frame.f16c = static_cast<std::uint32_t>(ecx_val);
    uint64_t xmm0 = rax_state2 ? rax_state2->f0[0] : 0;
    frame.f15c0 = xmm0;
    frame.f15c8 = 0;
    xmm0 = rax_state2 ? rax_state2->f20[1] : 0;
    frame.f170 = xmm0;
    frame.f178 = 0;
    xmm0 = rax_state2 ? rax_state2->f30[1] : 0;
    frame.f180 = xmm0;
    xmm0 = rax_state2 ? rax_state2->f47[0] : 0;
    frame.f18f0 = xmm0;
    frame.f18f8 = 0;

    // 0x67e228f..0x67e22a6: second sub_678f410 call
    // lea rdx,[rbp+0x88]               rdx = &frame.f88
    // lea r8,[rbp+0x30]                r8 = &frame.f30
    // lea r9,[rbp-0x58]                r9 = &scratch
    // mov rcx,rsi                      rcx = rsi (= arg1)
    // call 0x678f410                   sub_678f410(rsi, &frame.f88, &frame.f30, &scratch)
    // nop
    sub_678f410(rsi, &frame.f88, &frame.f30, scratch);

    // 0x67e22a7..0x67e22f8: write results to rsi+0x138..0x190
    // lea rax,[rbp+0x15C]              rax = &frame.f15c0
    // mov ecx,[rax+0x10]               ecx = *(rax+0x10)  = frame.f15c8 (at 0x164)
    // mov [rsi+0x148],ecx              rsi->f148 = ecx
    // movups xmm0,[rax]                xmm0 = *(rax+0)    = frame.f15c0
    // movups [rsi+0x138],xmm0          rsi->f1380 = xmm0 ; rsi->f1388 = xmm0[1]
    // mov [rsi+0x14C],bl               rsi->f14c = bl
    // movups [rsi+0x150],xmm6          rsi->f1500 = xmm6 ; rsi->f1508 = 0
    // movaps xmm0,[rbp+0x170]          xmm0 = frame.f170
    // movaps xmm1,[rbp+0x180]          xmm1 = frame.f180
    // movups [rsi+0x160],xmm0          rsi->f1600 = xmm0 ; rsi->f1608 = 0
    // movups [rsi+0x170],xmm1          rsi->f1700 = xmm1 ; rsi->f1708 = 0
    // movups xmm0,[rbp+0x18F]          xmm0 = frame.f18f0
    // movups [rsi+0x17F],xmm0          rsi->f17f0 = xmm0 ; (overlaps f1708)
    // mov [rsi+0x190],di               rsi->f190 = di (low 16 bits)
    rdx_state->f148 = static_cast<std::uint32_t>(frame.f15c8);
    rdx_state->f1380 = frame.f15c0;
    rdx_state->f1388 = 0;
    rdx_state->f14c = bl;
    rdx_state->f1500 = xmm6;
    rdx_state->f1508 = 0;
    rdx_state->f1600 = frame.f170;
    rdx_state->f1608 = 0;
    rdx_state->f1700 = frame.f180;
    rdx_state->f17f0 = frame.f18f0;
    rdx_state->f190 = static_cast<std::uint16_t>(di);

    // 0x67e22ff..0x67e2303: sub_67e23f0 call
    // lea rcx,[rbp-0x58]               rcx = &scratch
    // call 0x67E23F0                   sub_67e23f0(&scratch)
    sub_67e23f0(scratch);

    // 0x67e2308..0x67e234d: conditional cleanup path
    // cmp byte ptr [rbp+0x1E0],1       if frame.f1e0 != 1 goto L_0x67e234d
    // test rcx,rcx                     rcx = frame.f1a0; if rcx == 0 goto L_0x67e234d
    // sub rdx,rcx                      rdx = frame.f1b0 - rcx
    // cmp rdx,0x1000                   if rdx <u 0x1000 goto L_0x67e2348
    // mov rax,[rcx-8]                  rax = *(rcx-8)
    // add rcx,0xFFFFFFFFFFFFFFF8       rcx -= 8
    // sub rcx,rax                      rcx -= rax
    // cmp rcx,0x20                     if rcx >=u 0x20 goto L_0x67e2360
    // or rdx,0x27                      rdx |= 0x27
    // mov rcx,rax                      rcx = rax
    // L_0x67e2348:
    // call 0xE935700                   sub_e935700(rdx, rcx, ?, ?)
    // L_0x67e234d:
    // movaps xmm6,[rbp+0x1F0]          restore xmm6 = frame.f1f0
    // add rsp,0x288; pop rbx; pop rdi; pop rsi; pop rbp; ret
    uint64_t restored_xmm6 = frame.f1f0;
    if (frame.f1e0 == 1) {
        void* rcx_tmp = reinterpret_cast<void*>(frame.f1a0);
        if (rcx_tmp != nullptr) {
            void* rdx_tmp = frame.f1b0;
            uint64_t rdx_diff = reinterpret_cast<uintptr_t>(rdx_tmp) - reinterpret_cast<uintptr_t>(rcx_tmp);
            if (rdx_diff >= 0x1000) {
                uintptr_t rax_val = rcx_tmp ? *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx_tmp) - 8) : 0;
                uintptr_t rcx_val = reinterpret_cast<uintptr_t>(rcx_tmp) - 8;
                rcx_val -= rax_val;
                if (rcx_val >= 0x20) {
                    rdx_diff |= 0x27;
                    rcx_val = rax_val;
                }
                sub_e935700(rdx_diff, rcx_val, nullptr, nullptr);
            }
        }
    }

    return restored_xmm6;
}

} // namespace native::helpers
