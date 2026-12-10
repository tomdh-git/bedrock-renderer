// LIFT 0x67e7400 size 0x6a9 1.26.62.01 sub_67e7400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e7400.h"
#include "client/features/render/native/helpers/sub_675f3b0.h"
#include "client/features/render/native/helpers/sub_675fb30.h"
#include "client/features/render/native/helpers/sub_6760710.h"
#include "client/features/render/native/helpers/sub_6760a80.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native {
void* ThreadLocalObject_get(void* self);
namespace d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}
}

namespace native::helpers {

static_assert(sizeof(sub_67e7400_rax) >= 0x8b1, "layout check");
static_assert(sizeof(sub_67e7400_r8) >= 0x81, "layout check");
static_assert(sizeof(sub_67e7400_r9) >= 0x88, "layout check");
static_assert(sizeof(sub_67e7400_rbp) >= 0x108, "layout check");
static_assert(sizeof(sub_67e7400_rsp) >= 0x81, "layout check");

// callees without a lifted header in this unit
extern "C" void* sub_1ef6f90(void* a0, void* a1, void* a2);
extern "C" void* sub_1770a70(void* a0, void* a1, void* a2);
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2);
extern native::Boundary<void, std::uintptr_t> sub_75b60;

using FnV4A = uint8_t(*)(void*, uint8_t);
using FnVA8 = void*(*)(void*, uintptr_t);
using FnFreeThunk = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);

struct rbp_frame {
    std::uint8_t pad0[0xF0];
    void* fF0;
    void* fF8;
    void* f100;
};

LIFT_FN(sub_67e7400, "sub_67e7400", 0x67e7400, sub_67e7400, nullptr);

uintptr_t sub_67e7400(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    auto* rsi = reinterpret_cast<sub_67e7400_rax*>(native::ThreadLocalObject_get(a1));
    void* rdi = a4;
    void* rbx = a3;
    void* r14 = a2;
    uint8_t flag = 0;
    std::int16_t i_28 = 0, i_24 = 0, i_40 = 0, i_26 = 0, i_e = 0, i_12 = 0, i_36 = 0, i_42 = 0;
    void* globalObj = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1B0);
    void** vtable = globalObj ? *reinterpret_cast<void***>(globalObj) : nullptr;
    void* globalObjA8 = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
    void** vtableA8 = globalObjA8 ? *reinterpret_cast<void***>(globalObjA8) : nullptr;
    void* rax_val = nullptr;
    std::uintptr_t r13 = 0, r12 = 0, rdi_val = 0, rcx_val = 0;
    void* r14_ptr = nullptr;
    std::uintptr_t r15_val = 0, old_len = 0, capacity = 0, old_base = 0, alloc_header = 0, alloc_base = 0;
    std::uintptr_t free_size = 0, free_header = 0;
    uint32_t vcall_result = 0;
    rbp_frame rbp{};
    std::uint64_t pat_50 = 0;

    auto vcallB0 = [&](uint8_t imm) -> uint8_t {  // vtable entry at +0x10 via [0xF99FFA0]
        return reinterpret_cast<FnV4A>(vtable[2])(globalObj, imm);
    };
    auto vcallA8 = [&](uintptr_t size) -> void* {
        return reinterpret_cast<FnVA8>(vtableA8[1])(globalObjA8, size);
    };

    // block 0: 0x67e7400..0x67e74c3
    rsi = reinterpret_cast<sub_67e7400_rax*>(native::ThreadLocalObject_get(a1));
    sub_675f3b0(reinterpret_cast<DrawItemPool*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x780), reinterpret_cast<DrawItem*>(r14), nullptr, nullptr);
    { std::uint32_t diff = rsi->pool788_dword - rsi->pool780_byte; i_28 = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8BA3 - 1); }
    flag = vcallB0(0x4A);
    if (rsi->pool8a8_qword != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool8b0_byte)) goto L_0x67e74c5; else goto L_0x67e74d5;

    L_0x67e74c5:;
    *reinterpret_cast<std::uint16_t*>(r14) = *reinterpret_cast<std::uint16_t*>(rbx);
    rsi->pool8a8_qword += 2;
    goto L_0x67e74e5;

    L_0x67e74d5:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x8A0), r14, rbx);
    goto L_0x67e74e5;

    L_0x67e74e5:;
    flag = vcallB0(flag);
    i_40 = static_cast<std::int16_t>((static_cast<std::uint32_t>(rsi->pool8a8_qword - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool8a0_byte)) >> 1) - 1);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648);
    flag = vcallB0(0x4A);
    sub_675fb30(reinterpret_cast<DrawItemPool*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x648), reinterpret_cast<DrawItem*>(rdi));
    flag = vcallB0(flag);
    { std::uint32_t diff = rsi->pool650_dword - rsi->pool648_byte; i_e = static_cast<std::int16_t>((diff >> 3) * 0xFFFF8E39 - 1); }
    rdi = rbp.f100;
    flag = vcallB0(0x4A);
    rbx = reinterpret_cast<void*>(rsi->pool770_qword);
    goto L_0x67e75a0;

    L_0x67e75a0:;
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(rdi);
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(rbx) + 8), reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(rdi) + 8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x80) = nullptr;
    rsi->pool770_qword += 0x88;
    goto L_0x67e75ef;

    L_0x67e75dc:;
    sub_6760710(reinterpret_cast<VecBase*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x768), reinterpret_cast<Element*>(rbx), reinterpret_cast<Element*>(rdi));
    goto L_0x67e75ef;

    L_0x67e75ef:;
    flag = vcallB0(flag);
    pat_50 = 0x2003001;
    i_26 = static_cast<std::int16_t>((static_cast<std::uint32_t>(rsi->pool770_qword - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool768_byte)) >> 3) * 0xFFFFF0F1 - 1);
    rdi = rbp.fF8;
    flag = vcallB0(0x4A);
    if (rsi->pool680_qword != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool688_byte)) goto L_0x67e765b; else goto L_0x67e7681;

    L_0x67e765b:;
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool680_qword) = *reinterpret_cast<float*>(rdi);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool680_qword + 4) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdi) + 4);
    *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool680_qword + 8) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
    rsi->pool680_qword += 0xC;
    goto L_0x67e7691;

    L_0x67e7681:;
    sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x678), nullptr, rdi);
    goto L_0x67e7691;

    L_0x67e7691:;
    flag = vcallB0(flag);
    pat_50 = 0x2807001;
    i_12 = static_cast<std::int16_t>((static_cast<std::uint32_t>(rsi->pool680_qword - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool678_byte)) >> 2) * 0xFFFFAAAB - 1);
    rdi = rbp.f100;
    flag = vcallB0(0x4A);
    if (rsi->pool758_qword != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool760_byte)) goto L_0x67e76f5; else goto L_0x67e7752;

    L_0x67e76f5:;
    { std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(rsi) + rsi->pool758_qword; std::uint8_t* src = reinterpret_cast<std::uint8_t*>(rdi);
        *reinterpret_cast<std::uint32_t*>(dst + 0x10) = *reinterpret_cast<std::uint32_t*>(src + 0x10);
        *reinterpret_cast<std::uint64_t*>(dst) = *reinterpret_cast<std::uint64_t*>(src);
        dst[0x14] = src[0x14];
        *reinterpret_cast<float*>(dst + 0x18) = *reinterpret_cast<float*>(src + 0x18);
        *reinterpret_cast<float*>(dst + 0x1C) = *reinterpret_cast<float*>(src + 0x1C);
        *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<float*>(src + 0x20);
        *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<float*>(src + 0x24);
        *reinterpret_cast<std::uint64_t*>(dst + 0x28) = *reinterpret_cast<std::uint64_t*>(src + 0x28);
        *reinterpret_cast<std::uint64_t*>(dst + 0x38) = *reinterpret_cast<std::uint64_t*>(src + 0x38);
        *reinterpret_cast<std::uint64_t*>(dst + 0x47) = *reinterpret_cast<std::uint64_t*>(src + 0x47);
    }
    rsi->pool758_qword += 0x58;
    goto L_0x67e7762;

    L_0x67e7752:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x750), rdi, nullptr);
    goto L_0x67e7762;

    L_0x67e7762:;
    flag = vcallB0(flag);
    i_24 = static_cast<std::int16_t>((static_cast<std::uint32_t>(rsi->pool758_qword - reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool750_byte)) >> 3) * 0xFFFF8BA3 - 1);
    flag = vcallB0(0x4A);
    if (rsi->pool830_qword != reinterpret_cast<std::uintptr_t>(static_cast<std::uint8_t*>(nullptr) + rsi->pool838_byte)) goto L_0x67e77c7; else goto L_0x67e77d3;

    L_0x67e77c7:;
    rsi->pool830_qword++;
    goto L_0x67e77e3;

    L_0x67e77d3:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x828), nullptr);
    goto L_0x67e77e3;

    L_0x67e77e3:;
    flag = vcallB0(flag);
    i_36 = static_cast<std::int16_t>(~rsi->pool828_dword + static_cast<std::uint32_t>(rsi->pool830_qword));
    vcall_result = static_cast<uint32_t>(vcallB0(0x4A));
    rbx = reinterpret_cast<void*>(rsi->pool530_current);
    if (rbx == reinterpret_cast<void*>(rsi->pool538_end)) goto L_0x67e7845; else goto L_0x67e7836;

    L_0x67e7836:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 1);
    rsi->pool530_current = reinterpret_cast<std::uintptr_t>(rbx);
    goto L_0x67e79c4;

    L_0x67e7845:;
    r13 = reinterpret_cast<std::uintptr_t>(rbx) - rsi->pool528_begin;
    flag = static_cast<uint8_t>(vcall_result);
    if (r13 == 0x7FFFFFFFFFFFFFFF) goto L_0x67e7a83; else goto L_0x67e7865;

    L_0x67e7865:;
    r12 = r13 + 1;
    rdi_val = r13 >> 1;
    rcx_val = rdi_val ^ 0x7FFFFFFFFFFFFFFF;
    rdi_val += r13;
    if (rdi_val > r12) rdi_val = r12;
    if (r13 > rcx_val) rdi_val = 0x7FFFFFFFFFFFFFFF;
    if (rdi_val == 0) goto L_0x67e7944; else goto L_0x67e788f;

    L_0x67e788f:;
    if (rdi_val < 0x1000) goto L_0x67e78e4; else goto L_0x67e7898;

    L_0x67e7898:;
    if (rdi_val >= 0xFFFFFFFFFFFFFFD9) goto L_0x67e7a89; else goto L_0x67e78a2;

    L_0x67e78a2:;
    r15_val = rdi_val + 0x27;
    r14_ptr = (vtableA8 && vtableA8[1]) ? vcallA8(r15_val) : nullptr;
    if (!r14_ptr) goto L_0x67e7a75; else goto L_0x67e78ca;

    L_0x67e78ca:;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r14_ptr) - 8) = r14_ptr;
    r14_ptr = reinterpret_cast<void*>((reinterpret_cast<std::uintptr_t>(r14_ptr) + 0x27) & ~0x1F);
    if (reinterpret_cast<std::uintptr_t>(rbx) != rsi->pool530_current) goto L_0x67e790d; else goto L_0x67e7950;

    L_0x67e78e4:;
    r14_ptr = (vtableA8 && vtableA8[1]) ? vcallA8(rdi_val) : nullptr;
    if (!r14_ptr) goto L_0x67e793b; else goto L_0x67e790d;

    L_0x67e793b:;
    sub_9bc830((uintptr_t)rdi_val);
    goto L_0x67e78ca;

    L_0x67e7944:;
    r14_ptr = nullptr;
    if (reinterpret_cast<std::uintptr_t>(rbx) != rsi->pool530_current) goto L_0x67e790d; else goto L_0x67e7950;

    L_0x67e790d:;
    r15_val = reinterpret_cast<std::uintptr_t>(r14_ptr) + r13 + 1;
    sub_eec6de0(r14_ptr, reinterpret_cast<void*>(rsi->pool528_begin), reinterpret_cast<std::uintptr_t>(rbx) - rsi->pool528_begin);
    goto L_0x67e7960;

    L_0x67e7950:;
    old_len = reinterpret_cast<std::uintptr_t>(rbx) - rsi->pool528_begin;
    rbx = reinterpret_cast<void*>(old_len);
    goto L_0x67e7960;

    L_0x67e7960:;
    sub_eec6de0(reinterpret_cast<void*>(r15_val), rbx, rsi->pool530_current - reinterpret_cast<std::uintptr_t>(rbx));
    if (rsi->pool528_begin == 0) goto L_0x67e79a5; else goto L_0x67e795c;

    L_0x67e79a5:;
    goto L_0x67e796f;

    L_0x67e795c:;
    capacity = rsi->pool538_end - rsi->pool528_begin;
    if (capacity < 0x1000) goto L_0x67e7968; else goto L_0x67e7961;

    L_0x67e7961:;
    old_base = rsi->pool528_begin;
    alloc_header = *reinterpret_cast<std::uintptr_t*>(old_base - 8);
    alloc_base = old_base - 8 - alloc_header;
    if (alloc_base >= 0x20) goto L_0x67e7a8f; else goto L_0x67e7968;

    L_0x67e7968:;
    free_size = capacity + 0x27;
    free_header = alloc_header;
    goto L_0x67e796f;

    L_0x67e796f:;
    native::sub_e935700(old_base - 8, free_size);
    rsi->pool528_begin = reinterpret_cast<std::uintptr_t>(r14_ptr);
    rsi->pool530_current = r12 + reinterpret_cast<std::uintptr_t>(r14_ptr);
    rsi->pool538_end = rdi_val + reinterpret_cast<std::uintptr_t>(r14_ptr);
    flag = static_cast<uint8_t>(vcall_result);
    goto L_0x67e79c4;

    L_0x67e79c4:;
    flag = vcallB0(flag);
    pat_50 = 0x2002807021;
    i_42 = static_cast<std::int16_t>(~static_cast<std::uint32_t>(rsi->pool528_begin) + static_cast<std::uint32_t>(rsi->pool530_current));
    flag = vcallB0(0x4A);
    rax_val = rsi->vtable8;
    if (rax_val == rsi->vtable10) goto L_0x67e7a38; else goto L_0x67e7a1c;

    L_0x67e7a1c:;
    sub_eec6ec0(rax_val, nullptr, 0xC8);
    rsi->vtable8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi->vtable8) + 0xC8);
    goto L_0x67e7a48;

    L_0x67e7a38:;
    sub_5aba6d0(rsi, rax_val, reinterpret_cast<void*>(&pat_50));
    goto L_0x67e7a48;

    L_0x67e7a48:;
    flag = vcallB0(flag);
    return reinterpret_cast<uintptr_t>(rsi);

    L_0x67e7a75:;
    sub_9bc830((uintptr_t)(rdi_val + 0x27));
    goto L_0x67e78ca;

    L_0x67e7a83:;
    sub_75b60((uintptr_t)0);
    goto L_0x67e7a89;

    L_0x67e7a89:;
    sub_75740((uintptr_t)0);
    goto L_0x67e7a8f;

    L_0x67e7a8f:;
    { std::uint64_t spill20 = 0; (void)spill20; FnFreeThunk ft = *reinterpret_cast<FnFreeThunk*>(native::imageBase() + 0xF9A8C78); if (ft) ft(0, 0, 0, 0); }
    __debugbreak();
    return reinterpret_cast<uintptr_t>(rsi);
}

} // namespace native::helpers
