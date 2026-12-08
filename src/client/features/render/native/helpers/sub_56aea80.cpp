// LIFT 0x56aea80 size 0x113 1.26.62.01 sub_56aea80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56aea80.h"
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56aea80, "sub_56aea80", 0x56aea80, sub_56aea80, nullptr);

static_assert(offsetof(sub_56aea80_r8, f0) == 0x0, "0x56aea80: layout r8+0x0");
static_assert(offsetof(sub_56aea80_r8, f8) == 0x8, "0x56aea80: layout r8+0x8");
static_assert(offsetof(sub_56aea80_r8, f18) == 0x18, "0x56aea80: layout r8+0x18");
static_assert(offsetof(sub_56aea80_r8, f28) == 0x28, "0x56aea80: layout r8+0x28");
static_assert(offsetof(sub_56aea80_r8, f38) == 0x38, "0x56aea80: layout r8+0x38");
static_assert(offsetof(sub_56aea80_r8, f40) == 0x40, "0x56aea80: layout r8+0x40");

#if 0
0x56aea86  lea rax,[0xF25D16C]
0x56aea8d  movsxd rcx,[rax+rcx*4]
0x56aea91  add rcx,rax
0x56aea94  jmp rcx
0x56aeaf0  call qword ptr [0xF99FFA0]
0x56aeb09  call qword ptr [0xF99FFA0]
0x56aeb17  call 0xE935700
0x56aeb4c  call qword ptr [0xF99FFA0]
0x56aeb8c  call qword ptr [0xF9A8C78]
#endif

extern "C" std::uintptr_t sub_e935700(std::uintptr_t, std::uintptr_t, void*, std::uintptr_t);

static inline std::uintptr_t vcall_slot0(void* obj) {
    void* vtable = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(vtable);
    using fn_t = std::uintptr_t (*)(void*);
    return reinterpret_cast<fn_t>(fn)(obj);
}
static inline std::uintptr_t vcall_slot1(void* obj) {
    void* vtable = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    using fn_t = std::uintptr_t (*)(void*);
    return reinterpret_cast<fn_t>(fn)(obj);
}

std::uintptr_t sub_56aea80(std::uintptr_t index, void* arg1, sub_56aea80_r8* a2) {
    (void)arg1;
    std::int32_t* jt = reinterpret_cast<std::int32_t*>(native::imageBase() + 0xF25D16C);
    std::uintptr_t table_addr = native::imageBase() + 0xF25D16C;
    std::uintptr_t target = table_addr + jt[index];

    std::uintptr_t func_start = native::imageBase() + 0x56aea80;

    if (target < func_start || target >= func_start + 0x113) {
        using handler_fn = std::uintptr_t (*)(std::uintptr_t, void*, sub_56aea80_r8*);
        return reinterpret_cast<handler_fn>(target)(index, arg1, a2);
    }

    std::uintptr_t rax = table_addr;
    std::uint64_t len = 0;
    void* buf = nullptr;
    std::uintptr_t bufp = 0;
    std::uintptr_t bias = 0;
    void* obj = nullptr;
    void* owned = nullptr;

    if (target == func_start + 0x16) goto L_56aea96;     // 0x56aea96
    if (target == func_start + 0x55) goto L_56aead5;     // 0x56aead5
    if (target == func_start + 0xb4) goto L_56aeb34;     // 0x56aeb34
    goto L_56aeb72;                                     // 0x56aeb72 (ret)

L_56aea96:
    len = a2->f40;
    rax = len;
    if (len < 0x10ull) goto L_56aeb1f;
    buf = a2->f28;
    if ((len + 1) < 0x1000ull) {
        rax = sub_e935700(reinterpret_cast<std::uintptr_t>(buf), len + 1, a2, 0);
        goto L_56aeb34;
    }
    bufp = reinterpret_cast<std::uintptr_t>(buf);
    bias = *reinterpret_cast<std::uintptr_t*>(bufp - 8);
    if ((bufp - 8) - bias >= 0x20ull) goto L_56aeb79;
    rax = sub_e935700(bias, len + 0x28, a2, bias);
    goto L_56aeb34;

L_56aeb1f:
    a2->f38 = 0;
    a2->f40 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&a2->f28) = 0;
    goto L_56aeb34;

L_56aeb34:
    obj = a2->f8;
    if (obj == nullptr) goto L_56aeb72;
    {
        std::uint32_t* rc8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 8);
        if (_InterlockedDecrement(rc8) != 0) goto L_56aeb72;
    }
    rax = vcall_slot0(obj);
    {
        std::uint32_t* rc12 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(obj) + 0xC);
        if (_InterlockedDecrement(rc12) != 0) goto L_56aeb72;
    }
    return vcall_slot1(obj);

L_56aeb72:
    return rax;

L_56aead5:
    owned = a2->f18;
    if (owned == nullptr) goto L_56aeb34;
    {
        std::uint32_t* rc8 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(owned) + 8);
        if (_InterlockedDecrement(rc8) != 0) goto L_56aeb34;
    }
    rax = vcall_slot0(owned);
    {
        std::uint32_t* rc12 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(owned) + 0xC);
        if (_InterlockedDecrement(rc12) != 0) goto L_56aeb34;
    }
    rax = vcall_slot1(owned);
    goto L_56aeb34;

L_56aeb79:
    {
        using fh_fn = void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        native::gameData<fh_fn>(0xF9A8C78)(0, 0, 0, 0);
        for (;;) {}
    }
}
} // namespace native::helpers