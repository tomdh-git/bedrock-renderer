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

uintptr_t sub_e800c10(void* self, uint16_t a1, uint16_t a2, uint32_t a3,
                      void* a4, void* a5) {
    // 0xe800c10..0xe800c55: basic block 0
    std::uint64_t globalCookie = native::gameData<std::uint64_t>(0x1230A0C0);
    std::uint64_t rspProxy = reinterpret_cast<std::uintptr_t>(&globalCookie);
    std::uint64_t cookie = globalCookie ^ rspProxy;
    std::uint64_t slot40 = cookie;
    void* slot38 = reinterpret_cast<void*>(rspProxy + 0x78);
    void* slot28 = slot38;
    void* stackArg5 = a4;
    std::uint32_t ret = sub_bc5f630(self, a1, a2, a3, stackArg5, slot28);
    (void)ret;
    // 0xe800c41..0xe800c53
    std::uint64_t rax = slot40;
    rax ^= rspProxy;
    std::uint64_t rcx = native::gameData<std::uint64_t>(0x1230A0C0);
    if (rcx != rax) {
        // 0xe800c5a..0xe800c67
        std::uint64_t rcx2 = slot40;
        rcx2 ^= rspProxy;
        sub_e951550(rcx2);
        __assume(false);
    }
    // 0xe800c55..0xe800c59
    return rax;
}

} // namespace native::helpers
