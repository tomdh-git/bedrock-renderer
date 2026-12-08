// LIFT 0xe800c10 size 0x58 1.26.62.01 sub_e800c10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e800c10.h"
#include "client/features/render/native/helpers/sub_bc5f630.h"


namespace native::helpers {

void sub_e951550(std::uintptr_t);

static_assert(sizeof(sub_e800c10_rsp) >= 0x79, "layout");

LIFT_FN(sub_e800c10, "sub_e800c10", 0xe800c10, sub_e800c10, nullptr);

#if 0
0xe800c3c  call 0xBC5F630
0xe800c62  call 0xE951550
#endif

using sub_bc5f630_fn = uint32_t(*)(void*, uint64_t, uint64_t, uint64_t, void*, void*);

uintptr_t sub_e800c10(void* self, uint64_t a1, uint64_t a2, uint64_t a3,
                      void* a4, void* a5) {
    // 0xe800c10..0xe800c3c: basic block 0
    // &a5 lives at rsp+0x78, so rsp = &a5 - 0x78.
    std::uintptr_t rsp = reinterpret_cast<std::uintptr_t>(&a5) - 0x78;
    std::uint64_t globalCookie = native::gameData<std::uint64_t>(0x1230A0C0);
    std::uint64_t cookie = globalCookie ^ rsp;                 // [rsp+0x40] store value
    // 0xe800c3c  call 0xBC5F630 -> game function at imageBase+0xBC5F630
    // call through full-width function pointer to preserve r8/r9
    auto fn = reinterpret_cast<sub_bc5f630_fn>(native::imageBase() + 0xBC5F630);
    std::uint32_t ret = fn(self, a1, a2, a3, a4, reinterpret_cast<void*>(&a5));
    (void)ret;
    // 0xe800c41..0xe800c53: stack cookie check
    std::uint64_t rax = cookie ^ rsp;                          // == globalCookie
    std::uint64_t rcx = native::gameData<std::uint64_t>(0x1230A0C0);
    if (rcx != rax) {
        // 0xe800c5a..0xe800c67: security failure (noreturn)
        sub_e951550(cookie ^ rsp);
        __assume(false);
    }
    // 0xe800c55..0xe800c59
    return rax;
}

} // namespace native::helpers
