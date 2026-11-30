#pragma once
#include "client/features/render/native/bgfx/sub_bc56190.h"

namespace native { namespace bgfx {
// 0xbc567c0, size 0x193, returns FrameOutput*? actually void? ret rax=out
// Entry frame (rbp = rsp-0x18): home rcx/rdx/r8/r9 at +0x20/+0x28/+0x30/+0x38,
// stack args p5..: p5=b(+0x40), p6=f48(+0x48), p7=f50(+0x50), p8=f58(+0x58),
// p9=f60(+0x60), p10=a(+0x68), p11=flag byte(+0x70), p12=m16(+0x78), p13=q9ptr(+0x80).
extern "C" void sub_bc567c0(FrameOutput* out, const void* qptr1, const void* qptr2,
    const float* a3, const float* b, float f48, float f50, float f58, float f60,
    const float* a, std::uint8_t flag, const float* m16, const void* q9ptr);
static_assert(sizeof(FrameOutput) == 0x118, "x");
} }
