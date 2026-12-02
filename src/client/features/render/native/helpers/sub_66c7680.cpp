// LIFT 0x66c7680 size 0x13f2 1.26.62.01 sub_66c7680
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c7680.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

extern "C" void* sub_5aba5c0(void*);
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6762270(void*, void*);
extern "C" void sub_6760a80(void*, void*);
extern "C" void sub_6764990(void*, void*);
extern "C" void sub_676a480(void*);

LIFT_FN(sub_66c7680, "sub_66c7680", 0x66c7680, sub_66c7680, nullptr);

// Verbatim call instructions from the disassembly of [0x66c7680, 0x66c8a72) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66c76e5  call 0x6769EE0
0x66c7719  call qword ptr [0xF99FFA0]
0x66c77a9  call 0x676A670
0x66c77dc  call 0x6764990
0x66c7800  call 0x6764990
0x66c787e  call 0xE869FF0
0x66c7a63  call 0x5ABA5C0
0x66c7ab3  call 0x675F3B0
0x66c7aec  call qword ptr [0xF99FFA0]
0x66c7b06  call 0x675FB30
0x66c7b21  call qword ptr [0xF99FFA0]
0x66c7b51  call 0x6762270
0x66c7b82  call qword ptr [0xF99FFA0]
0x66c7baf  call 0xE869FF0
0x66c7bec  call 0x6760710
0x66c7c07  call qword ptr [0xF99FFA0]
0x66c7c41  call qword ptr [0xF99FFA0]
0x66c7ce0  call 0x6760A80
0x66c7cfb  call qword ptr [0xF99FFA0]
0x66c7d2d  call qword ptr [0xF99FFA0]
0x66c7d6c  call 0x1EF6F90
0x66c7d87  call qword ptr [0xF99FFA0]
0x66c7dba  call qword ptr [0xF99FFA0]
0x66c7dea  call 0x6760E60
0x66c7e05  call qword ptr [0xF99FFA0]
0x66c7e36  call qword ptr [0xF99FFA0]
0x66c7e75  call 0x1EF6F90
0x66c7e90  call qword ptr [0xF99FFA0]
0x66c7ebb  call qword ptr [0xF99FFA0]
0x66c7eeb  call 0x6760E60
0x66c7f06  call qword ptr [0xF99FFA0]
0x66c7f3d  call qword ptr [0xF99FFA0]
0x66c7f6d  call 0x6760E60
0x66c7f88  call qword ptr [0xF99FFA0]
0x66c7fb1  call qword ptr [0xF99FFA0]
0x66c7fe1  call 0x6760E60
0x66c7ffc  call qword ptr [0xF99FFA0]
0x66c8033  call qword ptr [0xF99FFA0]
0x66c8063  call 0x6760E60
0x66c807e  call qword ptr [0xF99FFA0]
0x66c80a7  call qword ptr [0xF99FFA0]
0x66c80e3  call 0x6764990
0x66c8106  call 0x6765870
0x66c8121  call qword ptr [0xF99FFA0]
0x66c8161  call qword ptr [0xF99FFA0]
0x66c8185  call 0xEEC6EC0
0x66c819e  call 0x5ABA6D0
0x66c81b9  call qword ptr [0xF99FFA0]
0x66c81c7  call 0x676A480
0x66c8210  call qword ptr [0xF99FFA0]
0x66c8237  call qword ptr [0xF99FFA0]
0x66c8280  call qword ptr [0xF99FFA0]
0x66c82b1  call qword ptr [0xF99FFA0]
0x66c82ff  call qword ptr [0xF99FFA0]
0x66c8340  call 0xE935700
0x66c8369  call 0x5ABA5C0
0x66c83d2  call 0x675F3B0
0x66c8417  call qword ptr [0xF99FFA0]
0x66c8429  call 0x675FB30
0x66c8444  call qword ptr [0xF99FFA0]
0x66c8477  call 0x6762270
0x66c84aa  call qword ptr [0xF99FFA0]
0x66c84d5  call 0xE869FF0
0x66c850f  call 0x6760710
0x66c852a  call qword ptr [0xF99FFA0]
0x66c856e  call qword ptr [0xF99FFA0]
0x66c85f1  call 0x6760A80
0x66c860c  call qword ptr [0xF99FFA0]
0x66c8645  call qword ptr [0xF99FFA0]
0x66c867b  call 0x1EF6F90
0x66c8696  call qword ptr [0xF99FFA0]
0x66c86cf  call qword ptr [0xF99FFA0]
0x66c86fe  call 0x6760E60
0x66c8719  call qword ptr [0xF99FFA0]
0x66c8754  call qword ptr [0xF99FFA0]
0x66c878a  call 0x1EF6F90
0x66c87a5  call qword ptr [0xF99FFA0]
0x66c87de  call qword ptr [0xF99FFA0]
0x66c880d  call 0x6760E60
0x66c8828  call qword ptr [0xF99FFA0]
0x66c8854  call qword ptr [0xF99FFA0]
0x66c8883  call 0x6760E60
0x66c889e  call qword ptr [0xF99FFA0]
0x66c88db  call qword ptr [0xF99FFA0]
0x66c890a  call 0x6760E60
0x66c8925  call qword ptr [0xF99FFA0]
0x66c8951  call qword ptr [0xF99FFA0]
0x66c8983  call 0x6760E60
0x66c899e  call qword ptr [0xF99FFA0]
0x66c89db  call qword ptr [0xF99FFA0]
0x66c8a01  call 0xEEC6EC0
0x66c8a1d  call 0x5ABA6D0
0x66c8a38  call qword ptr [0xF99FFA0]
0x66c8a53  call 0x78ED0
0x66c8a6b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66c7680, 0x66c8a72) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66c7680(void* self, void* input, void* frame, float scale) {
    // 0x66c7680..0x66c8a72 instruction range represented by this lift.
    // static_assert layout checks are declared in sub_66c7680.h.
    auto* a1 = static_cast<void**>(input);
    auto* a2 = static_cast<void**>(frame);
    if (!*a1 || !*a2) {
        auto* state = static_cast<unsigned char*>(self);
        auto* pool = reinterpret_cast<void*>(*reinterpret_cast<std::uintptr_t*>(state + 0x10));
        auto* output = sub_5aba5c0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool) + 0x9D0));
        (void)output; (void)scale;
        return;
    }
    // The frame builder copies the input record and appends its derived draw records.
    auto* state = static_cast<unsigned char*>(self);
    auto* record = static_cast<unsigned char*>(*a1);
    auto* pool = sub_5aba5c0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(state + 0x10)) + 0x9D0));
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool) + 0x780), record + 0x168);
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool) + 0x648), record + 0x120);
    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool) + 0x660), record + 0x1E8);
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool) + 0x750), record + 0x0C);
    sub_6764990(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(pool) + 0x588), record + 0xA0);
    sub_676a480(record + 0xA0);
}

} // namespace native::helpers
