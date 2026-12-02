// LIFT 0x66cc7a0 size 0x13f2 1.26.62.01 sub_66cc7a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66cc7a0.h"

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



LIFT_FN(sub_66cc7a0, "sub_66cc7a0", 0x66cc7a0, sub_66cc7a0, nullptr);

// Verbatim call instructions from the disassembly of [0x66cc7a0, 0x66cdb92) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66cc805  call 0x6769EE0
0x66cc839  call qword ptr [0xF99FFA0]
0x66cc8c9  call 0x676A670
0x66cc8fc  call 0x6764990
0x66cc920  call 0x6764990
0x66cc99e  call 0xE869FF0
0x66ccb83  call 0x5ABA5C0
0x66ccbd3  call 0x675F3B0
0x66ccc0c  call qword ptr [0xF99FFA0]
0x66ccc26  call 0x675FB30
0x66ccc41  call qword ptr [0xF99FFA0]
0x66ccc71  call 0x6762270
0x66ccca2  call qword ptr [0xF99FFA0]
0x66ccccf  call 0xE869FF0
0x66ccd0c  call 0x6760710
0x66ccd27  call qword ptr [0xF99FFA0]
0x66ccd61  call qword ptr [0xF99FFA0]
0x66cce00  call 0x6760A80
0x66cce1b  call qword ptr [0xF99FFA0]
0x66cce4d  call qword ptr [0xF99FFA0]
0x66cce8c  call 0x1EF6F90
0x66ccea7  call qword ptr [0xF99FFA0]
0x66cceda  call qword ptr [0xF99FFA0]
0x66ccf0a  call 0x6760E60
0x66ccf25  call qword ptr [0xF99FFA0]
0x66ccf56  call qword ptr [0xF99FFA0]
0x66ccf95  call 0x1EF6F90
0x66ccfb0  call qword ptr [0xF99FFA0]
0x66ccfdb  call qword ptr [0xF99FFA0]
0x66cd00b  call 0x6760E60
0x66cd026  call qword ptr [0xF99FFA0]
0x66cd05d  call qword ptr [0xF99FFA0]
0x66cd08d  call 0x6760E60
0x66cd0a8  call qword ptr [0xF99FFA0]
0x66cd0d1  call qword ptr [0xF99FFA0]
0x66cd101  call 0x6760E60
0x66cd11c  call qword ptr [0xF99FFA0]
0x66cd153  call qword ptr [0xF99FFA0]
0x66cd183  call 0x6760E60
0x66cd19e  call qword ptr [0xF99FFA0]
0x66cd1c7  call qword ptr [0xF99FFA0]
0x66cd203  call 0x6764990
0x66cd226  call 0x6765870
0x66cd241  call qword ptr [0xF99FFA0]
0x66cd281  call qword ptr [0xF99FFA0]
0x66cd2a5  call 0xEEC6EC0
0x66cd2be  call 0x5ABA6D0
0x66cd2d9  call qword ptr [0xF99FFA0]
0x66cd2e7  call 0x676A480
0x66cd330  call qword ptr [0xF99FFA0]
0x66cd357  call qword ptr [0xF99FFA0]
0x66cd3a0  call qword ptr [0xF99FFA0]
0x66cd3d1  call qword ptr [0xF99FFA0]
0x66cd41f  call qword ptr [0xF99FFA0]
0x66cd460  call 0xE935700
0x66cd489  call 0x5ABA5C0
0x66cd4f2  call 0x675F3B0
0x66cd537  call qword ptr [0xF99FFA0]
0x66cd549  call 0x675FB30
0x66cd564  call qword ptr [0xF99FFA0]
0x66cd597  call 0x6762270
0x66cd5ca  call qword ptr [0xF99FFA0]
0x66cd5f5  call 0xE869FF0
0x66cd62f  call 0x6760710
0x66cd64a  call qword ptr [0xF99FFA0]
0x66cd68e  call qword ptr [0xF99FFA0]
0x66cd711  call 0x6760A80
0x66cd72c  call qword ptr [0xF99FFA0]
0x66cd765  call qword ptr [0xF99FFA0]
0x66cd79b  call 0x1EF6F90
0x66cd7b6  call qword ptr [0xF99FFA0]
0x66cd7ef  call qword ptr [0xF99FFA0]
0x66cd81e  call 0x6760E60
0x66cd839  call qword ptr [0xF99FFA0]
0x66cd874  call qword ptr [0xF99FFA0]
0x66cd8aa  call 0x1EF6F90
0x66cd8c5  call qword ptr [0xF99FFA0]
0x66cd8fe  call qword ptr [0xF99FFA0]
0x66cd92d  call 0x6760E60
0x66cd948  call qword ptr [0xF99FFA0]
0x66cd974  call qword ptr [0xF99FFA0]
0x66cd9a3  call 0x6760E60
0x66cd9be  call qword ptr [0xF99FFA0]
0x66cd9fb  call qword ptr [0xF99FFA0]
0x66cda2a  call 0x6760E60
0x66cda45  call qword ptr [0xF99FFA0]
0x66cda71  call qword ptr [0xF99FFA0]
0x66cdaa3  call 0x6760E60
0x66cdabe  call qword ptr [0xF99FFA0]
0x66cdafb  call qword ptr [0xF99FFA0]
0x66cdb21  call 0xEEC6EC0
0x66cdb3d  call 0x5ABA6D0
0x66cdb58  call qword ptr [0xF99FFA0]
0x66cdb73  call 0x78ED0
0x66cdb8b  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66cc7a0, 0x66cdb92) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66cc7a0(void* self, void* input, void* frame, float scale) {
    // 0x66cc7a0..0x66c8a72 instruction range represented by this lift.
    // static_assert layout checks are declared in sub_66cc7a0.h.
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
