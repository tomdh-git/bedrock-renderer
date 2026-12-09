// LIFT 0xbc5f630 size 0x178 1.26.62.01 sub_bc5f630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc5f630.h"
#include <malloc.h>

#include "client/features/render/native/helpers/sub_ebcf430.h"
#include "client/features/render/native/bgfx/sub_bc5f7b0.h"

namespace native::helpers {

LIFT_FN(sub_bc5f630, "sub_bc5f630", 0xbc5f630, sub_bc5f630, nullptr);

// Verbatim call instructions from the disassembly of [0xbc5f630, 0xbc5f7a8).
// Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0xbc5f68e  call 0xEBCF430
0xbc5f6a2  call 0xE9E7970
0xbc5f6bf  call 0xEBCF430
0xbc5f75a  call 0xBC5F7B0
0xbc5f7a2  call 0xE951550
#endif

static_assert(offsetof(sub_bc5f630_rcx, f0) == 0x0, "sub_bc5f630: rcx+0x0 field");
static_assert(offsetof(sub_bc5f630_rcx, fc) == 0xc, "sub_bc5f630: rcx+0xc field");
static_assert(offsetof(sub_bc5f630_rcx, fe) == 0xe, "sub_bc5f630: rcx+0xe field");

namespace {
native::Boundary<std::uintptr_t, std::uintptr_t> kSubE9E7970("sub_e9e7970");
} // namespace

uint32_t sub_bc5f630(void* self, uint16_t a1, uint16_t a2, uint32_t a3,
                     void* output_buffer, void* arg6) {
    // The original never uses EAX for the return value: every normal exit
    // passes through the cookie check at 0xbc5f773, which recomputes
    // rax = [rbp] ^ rbp = cookie_global = gameData(0x1230A0C0) and returns it.
    // Capture the cookie before the guard checks (the cookie read clobbers RAX).
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t r12d = 0;
    uint32_t r13d = 0;
    uint32_t r14d = 0;
    uint8_t r8b = 0;
    uintptr_t r15 = 0;
    uint8_t* rdi = nullptr;
    uint8_t* r14 = nullptr;
    uintptr_t cookie = 0;

    // 0xbc5f630..0xbc5f65d: block 0 - cookie + guards on [self+0xC]/[self+0xE]
    {
        cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        const uint16_t fc = *reinterpret_cast<const volatile uint16_t*>(
            reinterpret_cast<uintptr_t>(self) + 0xC);
        if (a1 >= fc) {
            goto L_0xbc5f773;
        }
        if (a2 >= *reinterpret_cast<const volatile uint16_t*>(
                  reinterpret_cast<uintptr_t>(self) + 0xE)) {
            goto L_0xbc5f773;
        }
    }

L_0xbc5f66b:
    // 0xbc5f66b..0xbc5f6c8: block 2 - two sub_ebcf430 calls with chkstk between
    ebx = a3;
    r14d = a1;
    r13d = a2;
    r15 = reinterpret_cast<uintptr_t>(output_buffer);  // [rbp+0x70] output buffer
    r12d = 0;

    // 0xbc5f68e  call 0xEBCF430   ; sub_ebcf430(nullptr, 0, output_buffer, arg6)
    eax = native::sub_ebcf430(nullptr, 0, output_buffer, arg6);

    // 0xbc5f697  lea edx,[rax+1] ; 0xbc5f69a..0xbc5f69e align to 16
    // 0xbc5f6a2  call 0xE9E7970   ; __chkstk(rax) ; 0xbc5f6a7  sub rsp,rax ; 0xbc5f6aa  rdi=rsp
    edx = eax + 1u;
    {
        const uintptr_t chk =
            (static_cast<uintptr_t>(edx) + 0xFui64) & 0xFFFFFFFFFFFFFFF0ui64;
        (void)kSubE9E7970(chk);                         // 0xbc5f6a2  call 0xE9E7970
        rdi = reinterpret_cast<uint8_t*>(
            _alloca(static_cast<size_t>(chk)));          // 0xbc5f6aa  rdi = rsp after sub rsp,rax
    }

    // 0xbc5f6bf  call 0xEBCF430  ; sub_ebcf430(rdi, edx=len1+1, output_buffer, arg6) -> eax = byte count
    eax = native::sub_ebcf430(rdi, edx, output_buffer, arg6);

L_0xbc5f6c8:
    // 0xbc5f6c8..0xbc5f6e6: block 3 - loop entry test
    ecx = static_cast<uint32_t>(
        *reinterpret_cast<const volatile uint16_t*>(reinterpret_cast<uintptr_t>(self) + 0xC));
    edx = (eax != 0u) ? 1u : 0u;                        // setne dl
    r8b = (static_cast<uint16_t>(r14d) < static_cast<uint16_t>(ecx)) ? 1u : 0u;  // setb r8b
    r8b = static_cast<uint8_t>(r8b & edx);              // and r8b,dl
    if (r8b != 1u) goto L_0xbc5f773;                    // jne exit

L_0xbc5f6e6:
    // 0xbc5f6e6..0xbc5f710: block 3b - cursor = [self+0x0] + 2*(a2*count + a1)
    {
        const uint32_t count = ecx;
        uint32_t r15d = static_cast<uint32_t>(static_cast<uint16_t>(r13d));  // movzx r13d
        r15d *= count;                                              // imul r15d,ecx
        r13d = static_cast<uint32_t>(static_cast<uint16_t>(r14d));  // movzx r13d,r14w
        r15d += r13d;                                               // add r15d,r13d
        r15d += r15d;                                               // add r15,r15
        r15 = *reinterpret_cast<const volatile uintptr_t*>(reinterpret_cast<uintptr_t>(self))  // [self+0x0]
            + static_cast<uintptr_t>(r15d);
    }
    r14 = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self) - 0x10);  // lea r14,[rbp-0x10]
    ecx = ebx;                                                        // mov ecx,ebx (a3)

L_0xbc5f710:
    // 0xbc5f710..0xbc5f71e: block 4 - byte from buffer, ESC check
    edx = r12d;
    r8b = rdi[edx];                                               // movzx r8d,byte [rdi+rdx]
    if (r8b == 0x1Bu) goto L_0xbc5f73f;                           // je ESC

L_0xbc5f71e:
    // 0xbc5f71e..0xbc5f72c: block 5 - write cl, byte; cursor += 2; count++
    *reinterpret_cast<uint8_t*>(r15) = static_cast<uint8_t>(ecx); // mov [r15],cl
    *reinterpret_cast<uint8_t*>(r15 + 1) = static_cast<uint8_t>(r8b); // mov [r15+1],r8b
    r15 += 2;                                                     // add r15,2
    r13d += 1u;                                                   // inc r13d

L_0xbc5f72c:
    // 0xbc5f72c..0xbc5f734: block 6 - index++ vs byte count
    r12d += 1u;                                                   // inc r12d
    if (r12d >= eax) goto L_0xbc5f773;                            // jae exit

L_0xbc5f734:
    // 0xbc5f734..0xbc5f73d: block 7 - count vs limit
    edx = static_cast<uint32_t>(
        *reinterpret_cast<const volatile uint16_t*>(reinterpret_cast<uintptr_t>(self) + 0xC));
    if (r13d < edx) goto L_0xbc5f710;                             // jb loop

L_0xbc5f73d:
    // 0xbc5f73d..0xbc5f73f: block 8 - exit
    goto L_0xbc5f773;

L_0xbc5f73f:
    // 0xbc5f73f..0xbc5f773: block 9 - ESC: sub_bc5f7b0(&slot, a3), advance index by delta
    {
        uintptr_t rcx = static_cast<uintptr_t>(edx) +
            reinterpret_cast<uintptr_t>(rdi);  // lea rcx,[rdx+rdi]
        rcx += 1u;                              // inc rcx
        const uintptr_t slotA = rcx;            // [rbp-0x20] = buffer+index+1
        uintptr_t slotB = rcx;                  // [rbp-0x10] = buffer+index+1
        const uint32_t saved_eax = eax;         // [rbp-0x14]
        const uint32_t call_result =
            native::sub_bc5f7b0(&slotB, ebx);   // call 0xBC5F7B0  rcx=&slotB, edx=a3
        ecx = call_result;                      // mov ecx,eax
        eax = saved_eax;                        // mov eax,[rbp-0x14]
        edx = static_cast<uint32_t>(slotB - slotA);  // sub edx,[rbp-0x20]
        r12d += edx;                            // add r12d,edx
    }
    goto L_0xbc5f72c;

L_0xbc5f773:
    // 0xbc5f773..0xbc5f797: block 10 - cookie check
    if (native::gameData<std::uintptr_t>(0x1230A0C0) != cookie) goto L_0xbc5f797;

L_0xbc5f786:
    // 0xbc5f786..0xbc5f797: block 11 - epilogue, return cookie_global
    return static_cast<uint32_t>(cookie);

L_0xbc5f797:
    // 0xbc5f797..0xbc5f7a8: block 12 - cookie failure: noreturn boundary
    native::Boundary<void> sub_e951550("sub_e951550");
    sub_e951550();
    __assume(false);
}

} // namespace native::helpers
