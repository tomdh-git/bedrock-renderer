// LIFT 0x67cab00 size 0xce 1.26.62.01 sub_67cab00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67cab00.h"
#include "client/features/render/native/helpers/sub_a784c0.h"


// Layout assertions for every field read or written (mirrored from the header).
static_assert(offsetof(native::helpers::sub_67cab00_rcx, field_0x00) == 0x0, "sub_0x67cab00 rcx+0x0 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, frameRenderer) == 0x8, "sub_0x67cab00 rcx+0x08 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, field_0x10) == 0x10, "sub_0x67cab00 rcx+0x10 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, field_0x18) == 0x18, "sub_0x67cab00 rcx+0x18 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, field_0x20) == 0x20, "sub_0x67cab00 rcx+0x20 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, field_0x28) == 0x28, "sub_0x67cab00 rcx+0x28 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, field_0x30) == 0x30, "sub_0x67cab00 rcx+0x30 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, field_0x38) == 0x38, "sub_0x67cab00 rcx+0x38 field");
static_assert(offsetof(native::helpers::sub_67cab00_rcx, shouldRender) == 0x40, "sub_0x67cab00 rcx+0x40 field");
static_assert(sizeof(native::helpers::sub_67cab00_rcx) >= 0x41, "sub_0x67cab00 rcx sizeof lower bound");
static_assert(offsetof(native::helpers::sub_67cab00_rax, f10) == 0x10, "sub_0x67cab00 rax+0x10 field");
static_assert(sizeof(native::helpers::sub_67cab00_rax) >= 0x11, "sub_0x67cab00 rax sizeof lower bound");
static_assert(offsetof(native::helpers::sub_67cab00_rsp, f30) == 0x30, "sub_0x67cab00 rsp+0x30 field");
static_assert(sizeof(native::helpers::sub_67cab00_rsp) >= 0x31, "sub_0x67cab00 rsp sizeof lower bound");

namespace native::helpers {

LIFT_FN(sub_67cab00, "sub_67cab00", 0x67cab00, sub_67cab00, nullptr);

#if 0
0x67cab4f  call 0xA784C0
0x67cab60  call 0xA784C0
0x67cab71  call 0xA784C0
0x67cab82  call 0xA784C0
0x67cab93  call 0xA784C0
0x67caba4  call 0xA784C0
0x67cabb5  call 0xA784C0
#endif

uintptr_t sub_67cab00(void* self) {
    auto* const s = reinterpret_cast<sub_67cab00_rcx*>(self);

    *reinterpret_cast<void**>(self) = reinterpret_cast<void*>(native::imageBase() + 0xF2BEBD0);
    if (s->shouldRender != 0x1u) {
        return static_cast<std::uintptr_t>(native::imageBase() + 0xF2BEBD0);
    }

    void* rsi = s->frameRenderer;
    void* rdi = s->field_0x10;
    void* rbx = s->field_0x18;
    void* r14 = s->field_0x20;
    void* r15 = s->field_0x28;
    void* r12 = s->field_0x30;
    void* rcx = reinterpret_cast<std::uint8_t*>(s->field_0x38) + 0x30;

    auto* result = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(result) + 0x10) = 0x0;
    r12 = reinterpret_cast<std::uint8_t*>(r12) + 0x30;
    rcx = r12;
    result = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(result) + 0x10) = 0x0;
    r15 = reinterpret_cast<std::uint8_t*>(r15) + 0x30;
    rcx = r15;
    result = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(result) + 0x10) = 0x0;
    r14 = reinterpret_cast<std::uint8_t*>(r14) + 0x30;
    rcx = r14;
    result = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(result) + 0x10) = 0x0;
    rbx = reinterpret_cast<std::uint8_t*>(rbx) + 0x30;
    rcx = rbx;
    result = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(result) + 0x10) = 0x0;
    rdi = reinterpret_cast<std::uint8_t*>(rdi) + 0x30;
    rcx = rdi;
    result = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(result) + 0x10) = 0x0;
    rsi = reinterpret_cast<std::uint8_t*>(rsi) + 0x30;
    rcx = rsi;
    result = sub_a784c0(rcx);
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(result) + 0x10) = 0x0;

    return reinterpret_cast<std::uintptr_t>(result);
}

} // namespace native::helpers
