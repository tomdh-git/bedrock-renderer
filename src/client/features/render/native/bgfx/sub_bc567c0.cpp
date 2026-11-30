// LIFT 0xbc567c0 size 0x193 1.26.62.01 BgfxFrameBuilder slot 53
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc567c0.h"

static_assert(sizeof(void*) == 8, "x64");

namespace {
native::Boundary<std::uint32_t, void*, float, float, float, float, uint8_t> sub_ebcd820("sub_ebcd820");
}

namespace native::bgfx {

// 0xbc567c0..0xbc56952
void sub_bc567c0(FrameOutput* out, const void* qptr1, const void* qptr2,
    const float* a3, const float* b, float f48, float f50, float f58, float f60,
    const float* a, std::uint8_t flag, const float* m16, const void* q9ptr) {

    // 0xbc567c0..0xbc567ee: prologue
    // 0xbc567f2..0xbc568d9: zero/initialize out fields
    // 0xbc568e0..0xbc568f4: save stack args
    // 0xbc568f8..0xbc568fa: rdx = qptr1
    // 0xbc568fb  call 0xBC56190                                ; -> sub_bc56190
    native::sub_bc56190(out, qptr1, qptr2, a3, b, a, m16, qptr2, reinterpret_cast<const Q9*>(q9ptr));

    // 0xbc56901..0xbc5693e: prepare args
    // 0xbc5693e  call 0xEBCD820                                ; -> sub_ebcd820
    {
        // 0xbc56918  movd  xmm2,[rsi+4]              ; R qptr1+0x4  (rsi == qptr1)
        // 0xbc56921..0xbc5692f punpcklwd/cvtdq2ps/divss -> xmm2 = (uint16)v / (uint16)(v>>16)
        const std::uint32_t v = *reinterpret_cast<const std::uint32_t*>(
            reinterpret_cast<const std::uint8_t*>(qptr1) + 4);
        const float div = static_cast<float>(static_cast<std::uint16_t>(v))
            / static_cast<float>(static_cast<std::uint16_t>(v >> 16));
        // 0xbc56914  lea  rcx,[rax+0x18]             ; rcx = out + 0x18 (byte offset)
        sub_ebcd820(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(out) + 0x18),
            f60, f50, div, f58, flag == 0 ? 1 : 0);
    }

    // 0xbc56944..0xbc56952: epilogue
}

LIFT_FN(sub_bc567c0, "sub_bc567c0", 0xbc567c0, sub_bc567c0, nullptr);

} // namespace native::bgfx
