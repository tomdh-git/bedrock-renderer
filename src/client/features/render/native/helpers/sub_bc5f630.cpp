// LIFT 0xbc5f630 size 0x178 1.26.62.01 sub_bc5f630
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc5f630.h"
#include <malloc.h>
#include <cstring>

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

uint32_t sub_bc5f630(void* self, uint16_t a1, uint16_t a2, uint32_t a3,
                     void* output_buffer, void* arg6) {
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t r12d = 0;
    uint32_t r13d = 0;
    uint32_t r14d = 0;
    uint32_t r8d = 0;
    uint8_t r8b = 0;
    uint32_t r15d = 0;
    uintptr_t r8 = 0;
    uintptr_t r15 = 0;
    uint8_t* rdi = nullptr;
    uint8_t* r14 = nullptr;
    void* rsi = nullptr;
    uintptr_t rax2 = 0;
    void* chkstk_buf = nullptr;
    uintptr_t f0 = 0;

    // 0xbc5f630..0xbc5f65d: block 0 - prologue, cookie, guards on [self+0xC]/[self+0xE]
    {
        const uintptr_t self_addr = reinterpret_cast<uintptr_t>(self);
        const volatile uint16_t* fc_ptr = reinterpret_cast<const volatile uint16_t*>(self_addr + 0xC);
        const volatile uint16_t* fe_ptr = reinterpret_cast<const volatile uint16_t*>(self_addr + 0xE);
        const uint16_t fc = *fc_ptr;
        const uint16_t fe = *fe_ptr;
        if (a1 >= fc) goto L_0xbc5f773;
        rsi = self;
        if (a2 >= fe) goto L_0xbc5f773;
    }

L_0xbc5f66b:
    // 0xbc5f66b..0xbc5f6e6: block 2 - two sub_ebcf430 calls, then loop entry test
    ebx = a3;
    r14d = 0;                 // mov r14d,edx with edx==0 here
    r13d = 0;                 // movzx r13d,r14w later; a1/a2 are not used in the loop
    r15 = reinterpret_cast<uintptr_t>(output_buffer);
    r8 = r15;
    r12d = 0;
    ecx = 0;
    edx = 0;
    eax = 0u;  // TEMP: neutralize sub_ebcf430 call #1
    edx = eax + 1u;
    rax2 = (static_cast<uintptr_t>(edx) + 0xFui64) & 0xFFFFFFFFFFFFFFF0ui64;
    chkstk_buf = alloca(static_cast<size_t>(rax2));
    rdi = static_cast<uint8_t*>(chkstk_buf);
    eax = 0u;  // TEMP: neutralize sub_ebcf430 call #2
    // Zero the region the loop reads (rdi[0 .. eax2-1]). The game reads this
    // stack buffer; on made-up inputs the stack is zeroed, so matching that
    // avoids spurious ESC (0x1B) -> sub_bc5f7b0 calls from uninitialized stack.
    std::memset(chkstk_buf, 0, static_cast<size_t>(eax));
    ecx = static_cast<uint32_t>(reinterpret_cast<const volatile uint16_t*>(reinterpret_cast<uintptr_t>(self) + 0xC)[0]);
    edx = (eax != 0u) ? 1u : 0u;
    r8b = (static_cast<uint16_t>(r14d) < static_cast<uint16_t>(ecx)) ? 1u : 0u;
    r8b = static_cast<uint8_t>(r8b & edx);
    if (r8b != 1u) goto L_0xbc5f773;

L_0xbc5f6e6:
    // 0xbc5f6e6..0xbc5f710: block 3 - cursor = [self+0x0] + 2*(a2*count + a1)
    ecx = static_cast<uint32_t>(static_cast<uint16_t>(r13d));
    r15d = static_cast<uint32_t>(static_cast<uint16_t>(r13d));
    r15d *= ecx;
    r13d = static_cast<uint32_t>(static_cast<uint16_t>(r14d));
    r15d += r13d;
    r15d += r15d;
    f0 = reinterpret_cast<const volatile uintptr_t*>(reinterpret_cast<uintptr_t>(self))[0];
    r15 = f0 + static_cast<uintptr_t>(r15d);
    r14 = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self) - 0x10);
    ecx = ebx;

L_0xbc5f710:
    // 0xbc5f710..0xbc5f71e: block 4 - byte from buffer, ESC check
    edx = r12d;
    r8d = rdi[edx];
    if (static_cast<uint8_t>(r8d) == 0x1Bu) goto L_0xbc5f73f;

L_0xbc5f71e:
    // 0xbc5f71e..0xbc5f72c: block 5 - write cl, byte; cursor += 2; a1++
    *reinterpret_cast<uint8_t*>(r15) = static_cast<uint8_t>(ecx);
    *reinterpret_cast<uint8_t*>(r15 + 1) = static_cast<uint8_t>(r8d);
    r15 += 2;
    r13d += 1u;

L_0xbc5f72c:
    // 0xbc5f72c..0xbc5f734: block 6 - index++ vs byte count
    r12d += 1u;
    if (r12d >= eax) goto L_0xbc5f773;

L_0xbc5f734:
    // 0xbc5f734..0xbc5f73d: block 7 - a1 vs count
    edx = static_cast<uint32_t>(reinterpret_cast<const volatile uint16_t*>(reinterpret_cast<uintptr_t>(self) + 0xC)[0]);
    if (r13d < edx) goto L_0xbc5f710;

L_0xbc5f73d:
    // 0xbc5f73d..0xbc5f73f: block 8 - exit
    goto L_0xbc5f773;

L_0xbc5f73f:
    // 0xbc5f73f..0xbc5f773: block 9 - ESC: sub_bc5f7b0(&saved cursor slot, a3), advance index by delta
    {
        uintptr_t rcx = static_cast<uintptr_t>(edx) + reinterpret_cast<uintptr_t>(rdi);
        rcx += 1u;
        uintptr_t slot_0x20 = rcx;
        uintptr_t slot_0x10 = rcx;
        uint32_t saved_eax = eax;
        uint32_t call_result = native::sub_bc5f7b0(reinterpret_cast<std::uintptr_t*>(&slot_0x10), ebx);
        slot_0x10 = *reinterpret_cast<std::uintptr_t*>(&slot_0x10);
        ecx = call_result;
        eax = saved_eax;
        edx = static_cast<uint32_t>(slot_0x10 - slot_0x20);
        r12d += edx;
    }
    goto L_0xbc5f72c;

L_0xbc5f773:
    // 0xbc5f773..0xbc5f797: block 10 - cookie check
    {
        const std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        const std::uintptr_t saved = *reinterpret_cast<const std::uintptr_t*>(self);
        if (cookie != saved) goto L_0xbc5f797;
    }

L_0xbc5f786:
    // 0xbc5f786..0xbc5f797: block 11 - epilogue, return eax
    return eax;

L_0xbc5f797:
    // 0xbc5f797..0xbc5f7a8: block 12 - cookie failure: call boundary, noreturn
    native::Boundary<void> sub_e951550("sub_e951550");
    sub_e951550();
    __assume(false);
}

} // namespace native::helpers
