// LIFT 0x67d3850 size 0x4d0 1.26.62.01 sub_67d3850
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d3850.h"
#include <cstdint>
#include <cstring>

namespace native::helpers {
LIFT_FN(sub_67d3850, "sub_67d3850", 0x67d3850, sub_67d3850, nullptr);
extern "C" void* sub_5aba5c0(void*);
extern "C" void sub_1ef6f90(void*, void*, void*);
extern "C" void* sub_675f3b0(void*, void*);
extern "C" void* sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*, void*);
extern "C" void sub_6760e60(void*, void*);
extern "C" void sub_e869ff0(void*, const void*);
extern "C" void sub_eec6ec0(void*, const void*, std::size_t);
extern "C" void sub_5aba6d0(void*, void*, void*, void*);

static std::uint8_t guarded(std::uint8_t arg) {
    void* obj = native::gameData<void*>(0x1233E1B0);
    void** vt = *reinterpret_cast<void***>(obj);
    using Fn = std::uint8_t(*)(void*, std::uint8_t);
    return reinterpret_cast<Fn>(vt[2])(obj, arg);
}

static_assert(sizeof(FrameData) >= 0x8b8, "FrameData layout");

uintptr_t sub_67d3850(void* self, InputValue16* inputVal, DrawItemPoolRecord* drawItemPool, TransformRecord* transform, void* fd0, void* fd8) {
    auto* f = static_cast<FrameData*>(sub_5aba5c0(self));
    std::uint64_t f58 = 0;   // [rbp-0x58] stack slot reused for the flags value
    std::uint8_t g = guarded(0x4a);
    if (f->pool8a8_head != f->pool8b0_end) { *reinterpret_cast<std::uint16_t*>(f->pool8a8_head)=inputVal->value; f->pool8a8_head+=2; }
    else sub_1ef6f90(&f->pool8a0_begin, f->pool8a8_head, inputVal);
    g=guarded(g);
    f58 = 1;
    (void)((reinterpret_cast<std::uintptr_t>(f->pool8a8_head)-reinterpret_cast<std::uintptr_t>(f->pool8a0_begin))/2-1);
    sub_675f3b0(&f->pool780_begin, drawItemPool);
    (void)((static_cast<std::uintptr_t>(f->pool788_count)-reinterpret_cast<std::uintptr_t>(f->pool780_begin))/8*0xffff8ba3u-1);
    g=guarded(0x4a);
    sub_675fb30(&f->pool648_begin, transform);
    g=guarded(g);
    (void)((static_cast<std::uintptr_t>(f->pool650_count)-reinterpret_cast<std::uintptr_t>(f->pool648_begin))/8*0xffff8e39u-1);
    g=guarded(0x4a);
    if (f->pool770_head != f->pool778_end) {
        std::memcpy(f->pool770_head, fd0, 8);
        sub_e869ff0(f->pool770_head+8, reinterpret_cast<const std::uint8_t*>(fd0)+8);
        std::memcpy(f->pool770_head+0x80, reinterpret_cast<std::uint8_t*>(fd0)+0x80, 8);
        std::memset(reinterpret_cast<std::uint8_t*>(fd0)+0x80, 0, 8); f->pool770_head+=0x88;
    } else sub_6760710(&f->pool768_begin, f->pool770_head, fd0);
    g=guarded(g);
    (void)((reinterpret_cast<std::uintptr_t>(f->pool770_head)-reinterpret_cast<std::uintptr_t>(f->pool768_begin))/8*0xfffff0f1u-1);
    g=guarded(0x4a);
    if (f->pool758_head != f->pool760_end) {
        auto* d=f->pool758_head; auto* s=reinterpret_cast<std::uint8_t*>(fd8);
        std::memcpy(d+0x10,s+0x10,4); std::memcpy(d,s,16); d[0x14]=s[0x14];
        std::memcpy(d+0x18,s+0x18,4); std::memcpy(d+0x1c,s+0x1c,4); std::memcpy(d+0x20,s+0x20,4); std::memcpy(d+0x24,s+0x24,4);
        std::memcpy(d+0x28,s+0x28,16); std::memcpy(d+0x38,s+0x38,16); std::memcpy(d+0x47,s+0x47,16); f->pool758_head+=0x58;
    } else sub_6760a80(&f->pool750_begin, f->pool758_head, fd8);
    g=guarded(g);
    (void)((reinterpret_cast<std::uintptr_t>(f->pool758_head)-reinterpret_cast<std::uintptr_t>(f->pool750_begin))/8*0xffff8ba3u-1);
    g=guarded(0x4a);
    if (f->pool2d8_head != f->pool2e0_end) ++f->pool2d8_head; else sub_6760e60(&f->pool2d0_count, nullptr);
    g=guarded(g);
    f58 = 0x4000000002007001ull;
    (void)(~f->pool2d0_count+static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(f->pool2d8_head)));
    g=guarded(0x4a);
    if (f->pool890_head != f->pool898_end) ++f->pool890_head; else sub_6760e60(&f->pool888_count, nullptr);
    g=guarded(g);
    (void)(~f->pool888_count+static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(f->pool890_head)));
    g=guarded(0x4a);
    if (f->pool608_head != f->pool610_end) ++f->pool608_head; else sub_6760e60(&f->pool600_count, nullptr);
    g=guarded(g);
    f58 = 0x4000000012007003ull;
    (void)(~f->pool600_count+static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(f->pool608_head)));
    g=guarded(0x4a);
    if (f->outputBegin != f->outputEnd) { sub_eec6ec0(f->outputBegin, const_cast<const std::uint64_t*>(&f58), 0xc8); f->outputBegin=static_cast<std::uint8_t*>(f->outputBegin)+0xc8; }
    else sub_5aba6d0(f, f->outputBegin, const_cast<std::uint64_t*>(&f58), transform);
    g=guarded(g);
    return g;
}
} // namespace native::helpers
