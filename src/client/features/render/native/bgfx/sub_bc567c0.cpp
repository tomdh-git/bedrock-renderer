// LIFT 0xbc567c0 size 0x193 1.26.62.01 BgfxFrameBuilder slot 53
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc567c0.h"

#include <cstring>

namespace native::bgfx {

static_assert(sizeof(BgfxFrameBuilderSlot53Out) == kOutSize, "layout: the out record is 0xE4 bytes");

// 0xbc567c0..0xbc567ee: prologue (push rbp/rsi, sub rsp,0x78, rbp = rsp+0x70 frame,
// save xmm6, write the cookie slot, copy rdx into rsi, home xmm0/rax/r11/rdx,
// pxor xmm6). The prologue has no memory side effect outside the out record below.
extern "C" BgfxFrameBuilderSlot53Out* sub_bc567c0(
    BgfxFrameBuilderSlot53Out* out, const void* qptr1, const void* qptr2,
    const float* a3, const float* b, const float* a,
    float f50, float f58, float f60,
    const float* m16, std::uint8_t flag, const void* flagptr, const Q9* q9)
{
    std::uint8_t* o = reinterpret_cast<std::uint8_t*>(out);

    // 0xbc567f2..0xbc568d9: initialize the out record, one store per instruction,
    // same offsets, same values, same order.
    std::memcpy(o + kOutF00Offset, &kMinusOne, 8);                          // 0xbc56812  mov qword ptr [rcx],0xFFFFFFFFFFFFFFFF
    std::memcpy(o + kOutF08Offset, &kZeroPair, 16);                         // 0xbc56819  movdqu [rcx+8],xmm6 (xmm6 = 0)
    std::memcpy(o + kOutF18Offset, &kOneF, 4);                              // 0xbc5681e  mov dword ptr [rcx+0x18],0x3F800000
    std::memcpy(o + kOutF1cOffset, &kZeroPair, 16);                         // 0xbc56825  movdqu [rcx+0x1C],xmm6
    std::memcpy(o + kOutF2cOffset, &kOneF, 4);                              // 0xbc5682a  mov dword ptr [rcx+0x2C],0x3F800000
    std::memcpy(o + kOutF30Offset, &kZeroPair, 16);                         // 0xbc56831  movdqu [rcx+0x30],xmm6
    std::memcpy(o + kOutF40Offset, &kOneF, 4);                              // 0xbc56836  mov dword ptr [rcx+0x40],0x3F800000
    std::memcpy(o + kOutF44Offset, &kZeroPair, 16);                         // 0xbc5683d  movdqu [rcx+0x44],xmm6
    std::memcpy(o + kOutF54Offset, &native::gameData<double>(kDataRvaEFD3400), 8);  // 0xbc56842/0xbc5684a  movsd [rcx+0x54],[0xEFD3400]
    std::memcpy(o + kOutF5cOffset, &kZeroPair, 16);                         // 0xbc5684f  movdqu [rcx+0x5C],xmm6
    std::memcpy(o + kOutF6cOffset, &kOneF, 4);                              // 0xbc56854  mov dword ptr [rcx+0x6C],0x3F800000
    std::memcpy(o + kOutF70Offset, &kZeroPair, 16);                         // 0xbc5685b  movdqu [rcx+0x70],xmm6
    std::memcpy(o + kOutF80Offset, &kOneF, 4);                              // 0xbc56860  mov dword ptr [rcx+0x80],0x3F800000
    std::memcpy(o + kOutF84Offset, &kZeroPair, 16);                         // 0xbc5686a  movdqu [rcx+0x84],xmm6
    std::memcpy(o + kOutF94Offset, &kOneF, 4);                              // 0xbc56872  mov dword ptr [rcx+0x94],0x3F800000
    std::memcpy(o + kOutF98Offset, &kZeroPair, 16);                         // 0xbc5687c  movdqu [rcx+0x98],xmm6
    std::memcpy(o + kOutFA8Offset, &kZeroD, 4);                             // 0xbc56884  mov dword ptr [rcx+0xA8],0
    {
        const double d = native::gameData<double>(kDataRvaEFD32D0);         // 0xbc5688e  movsd xmm1,[0xEFD32D0]
        std::memcpy(o + kOutFACOffset, &d, 8);                              // 0xbc56896  movups [rcx+0xAC],xmm1 (low qword)
        std::memcpy(o + kOutFB4Offset, &kZero, 8);                          //          high qword is 0 (movsd zeroed xmm1 high)
    }
    {
        const double d = native::gameData<double>(kDataRvaEFD32F0);         // 0xbc5689d  movsd xmm1,[0xEFD32F0]
        std::memcpy(o + kOutFBCOffset, &d, 8);                              // 0xbc568a5  movups [rcx+0xBC],xmm1 (low qword)
        std::memcpy(o + kOutFC4Offset, &kZero, 8);                          //          high qword is 0
    }
    std::memcpy(o + kOutFCCOffset, &native::gameData<double>(kDataRvaF0EC830), 8);  // 0xbc568ac/0xbc568b4  movsd [rcx+0xCC],[0xF0EC830]
    std::memcpy(o + kOutFD4Offset, &kOneF, 4);                              // 0xbc568bc  mov dword ptr [rcx+0xD4],0x3F800000
    std::memcpy(o + 0xD8, &kZeroPair, 16);                                 // 0xbc5680a  movdqu [rcx+0xD8],xmm6 (zero; word7 + qword below override parts)
    std::memcpy(o + kOutFD8Offset, &kSeven, 2);                             // 0xbc568c6  mov word ptr [rcx+0xD8],7
    std::memcpy(o + kOutFDCOffset, &kDCE, 8);                               // 0xbc568cf/0xbc568d9  mov [rcx+0xDC],0x3F800000FFFFFFFF
    std::memcpy(o + 0xE8, &kZeroPair, 16);                                  // 0xbc56802  movdqu [rcx+0xE8],xmm6
    std::memcpy(o + 0xF8, &kZeroPair, 16);                                  // 0xbc567fa  movdqu [rcx+0xF8],xmm6
    std::memcpy(o + 0x108, &kZeroPair, 16);                                 // 0xbc567f2  movdqu [rcx+0x108],xmm6

    // 0xbc568e0..0xbc568fb: copy the incoming stack arguments into the home slots
    // sub_bc56190 reads from its own stack frame: slot5=b, slot6=a, slot7=m16,
    // slot8=flagptr, slot9=q9; the register arguments already arrive in rcx/rdx/r8/r9.
    // 0xbc568fb  call 0xBC56190                                ; -> sub_bc56190
    native::sub_bc56190(reinterpret_cast<native::FrameOutput*>(out), qptr1, qptr2,
        a3, b, a, m16, flagptr, q9);

    // 0xbc56900..0xbc5693e: build sub_ebcd820's arguments.
    // 0xbc56901  movss xmm0,[rbp+0x60]   -> xmm0 = f60
    // 0xbc56906  movss xmm3,[rbp+0x58]   -> xmm3 = f58
    // 0xbc5690b  movss xmm1,[rbp+0x50]   -> xmm1 = f50
    // 0xbc56910  mov rax,[rbp-0x20]      -> rax = out
    // 0xbc56914  lea rcx,[rax+0x18]      -> rcx = out + 0x18
    // 0xbc56918  movd xmm2,[rsi+4]       -> rsi == qptr1; xmm2 = u16(qptr1+4 & 0xFFFF) / u16(qptr1+4 >> 16)
    // 0xbc56921  punpcklwd xmm2,xmm6     -> xmm2 = {float(w0), 0, float(w1), 0}
    // 0xbc56925  cvtdq2ps xmm2,xmm2
    // 0xbc5692b  shufps xmm4,xmm2,0x55   -> xmm4 broadcasts lane 1 = 0.0f
    // 0xbc5692f  divss xmm2,xmm4         -> xmm2 = float(w0) / 0.0f (dead except as xmm2 argument below)
    // 0xbc5691d  cmp byte ptr [rbp+0x70],0   ; 0xbc56933  sete [rsp+0x28]  -> slot6 low byte = (flag == 0)
    const std::uint32_t v = *reinterpret_cast<const std::uint32_t*>(
        reinterpret_cast<const std::uint8_t*>(qptr1) + 4);
    const float div = static_cast<float>(static_cast<std::uint16_t>(v)) / 0.0f;
    const std::uint8_t sete = (flag == 0) ? std::uint8_t(1) : std::uint8_t(0);

    // 0xbc568ef  movups [rsp+0x20],xmm0   ; [rsp+0x20]=b-ptr, [rsp+0x28]=a-ptr
    // 0xbc56938  movss [rsp+0x20],xmm0    ; slot5 = f60 over the low dword of b
    // 0xbc56933  sete  [rsp+0x28]         ; slot6 = a-ptr with low byte overwritten by sete
    std::uint32_t f60bits = 0;
    std::memcpy(&f60bits, &f60, 4);
    const std::uint64_t slot5 =
        (reinterpret_cast<std::uintptr_t>(b) & ~0xFFFFFFFFull) |
        static_cast<std::uint64_t>(f60bits);
    const std::uint64_t slot6 =
        (reinterpret_cast<std::uintptr_t>(a) & ~0xFFull) | static_cast<std::uint64_t>(sete);

    // 0xbc5693e  call 0xEBCD820                                ; -> sub_ebcd820  (vendor boundary)
    // rcx=out+0x18, xmm0=f60, xmm1=f50, xmm2=div, xmm3=f58, stack5=slot5, stack6=slot6
    native::Boundary<std::uint32_t, void*, float, float, float, float, std::uint64_t, std::uint64_t>
        sub_ebcd820("sub_ebcd820");
    sub_ebcd820(reinterpret_cast<void*>(o + kOutF18Offset), f60, f50, div, f58,
                slot5, slot6);

    // 0xbc56943..0xbc56952: epilogue - rax = [rbp-0x20] = out; ret
    return out;
}

static native::Footprint sub_bc567c0Footprint(
    BgfxFrameBuilderSlot53Out* out, const void*, const void*, const float*, const float*, const float*,
    float, float, float, const float*, std::uint8_t, const void*, const Q9*)
{
    return {{out, sizeof(native::FrameOutput)}};
}

// Verbatim log of every call instruction in [0xbc567c0, 0xbc56953):
#if 0
0xbc568fb  call 0xBC56190          ; -> sub_bc56190 (lifted)
0xbc5693e  call 0xEBCD820          ; -> sub_ebcd820 (boundary, vendor)
#endif

LIFT_FN(sub_bc567c0, "sub_bc567c0", 0xbc567c0, sub_bc567c0, sub_bc567c0Footprint);

} // namespace native::bgfx
