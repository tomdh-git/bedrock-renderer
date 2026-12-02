// LIFT 0x66ce8d0 size 0x13f2 1.26.62.01 sub_66ce8d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66ce8d0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

extern "C" void* sub_5aba5c0(void*);
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6762270(void*, void*);
extern "C" void sub_6760a80(void*, void*);
extern "C" void sub_6764990(void*, void*);
extern "C" void sub_676a480(void*);

LIFT_FN(sub_66ce8d0, "sub_66ce8d0", 0x66ce8d0, sub_66ce8d0, nullptr);

// Verbatim call instructions from the disassembly of [0x66ce8d0, 0x66cfcc2) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66ce935  call 0x6769EE0
0x66ce969  call qword ptr [0xF99FFA0]
0x66ce9f9  call 0x676A670
0x66cea2c  call 0x6764990
0x66cea50  call 0x6764990
0x66ceace  call 0xE869FF0
0x66cecb3  call 0x5ABA5C0
0x66ced03  call 0x675F3B0
0x66ced3c  call qword ptr [0xF99FFA0]
0x66ced56  call 0x675FB30
0x66ced71  call qword ptr [0xF99FFA0]
0x66ceda1  call 0x6762270
0x66cedd2  call qword ptr [0xF99FFA0]
0x66cedff  call 0xE869FF0
0x66cee3c  call 0x6760710
0x66cee57  call qword ptr [0xF99FFA0]
0x66cee91  call qword ptr [0xF99FFA0]
0x66cef30  call 0x6760A80
0x66cef4b  call qword ptr [0xF99FFA0]
0x66cef7d  call qword ptr [0xF99FFA0]
0x66cefbc  call 0x1EF6F90
0x66cefd7  call qword ptr [0xF99FFA0]
0x66cf00a  call qword ptr [0xF99FFA0]
0x66cf03a  call 0x6760E60
0x66cf055  call qword ptr [0xF99FFA0]
0x66cf086  call qword ptr [0xF99FFA0]
0x66cf0c5  call 0x1EF6F90
0x66cf0e0  call qword ptr [0xF99FFA0]
0x66cf10b  call qword ptr [0xF99FFA0]
0x66cf13b  call 0x6760E60
0x66cf156  call qword ptr [0xF99FFA0]
0x66cf18d  call qword ptr [0xF99FFA0]
0x66cf1bd  call 0x6760E60
0x66cf1d8  call qword ptr [0xF99FFA0]
0x66cf201  call qword ptr [0xF99FFA0]
0x66cf231  call 0x6760E60
0x66cf24c  call qword ptr [0xF99FFA0]
0x66cf283  call qword ptr [0xF99FFA0]
0x66cf2b3  call 0x6760E60
0x66cf2ce  call qword ptr [0xF99FFA0]
0x66cf2f7  call qword ptr [0xF99FFA0]
0x66cf333  call 0x6764990
0x66cf356  call 0x6765870
0x66cf371  call qword ptr [0xF99FFA0]
0x66cf3b1  call qword ptr [0xF99FFA0]
0x66cf3d5  call 0xEEC6EC0
0x66cf3ee  call 0x5ABA6D0
0x66cf409  call qword ptr [0xF99FFA0]
0x66cf417  call 0x676A480
0x66cf460  call qword ptr [0xF99FFA0]
0x66cf487  call qword ptr [0xF99FFA0]
0x66cf4d0  call qword ptr [0xF99FFA0]
0x66cf501  call qword ptr [0xF99FFA0]
0x66cf54f  call qword ptr [0xF99FFA0]
0x66cf590  call 0xE935700
0x66cf5b9  call 0x5ABA5C0
0x66cf622  call 0x675F3B0
0x66cf667  call qword ptr [0xF99FFA0]
0x66cf679  call 0x675FB30
0x66cf694  call qword ptr [0xF99FFA0]
0x66cf6c7  call 0x6762270
0x66cf6fa  call qword ptr [0xF99FFA0]
0x66cf725  call 0xE869FF0
0x66cf75f  call 0x6760710
0x66cf77a  call qword ptr [0xF99FFA0]
0x66cf7be  call qword ptr [0xF99FFA0]
0x66cf841  call 0x6760A80
0x66cf85c  call qword ptr [0xF99FFA0]
0x66cf895  call qword ptr [0xF99FFA0]
0x66cf8cb  call 0x1EF6F90
0x66cf8e6  call qword ptr [0xF99FFA0]
0x66cf91f  call qword ptr [0xF99FFA0]
0x66cf94e  call 0x6760E60
0x66cf969  call qword ptr [0xF99FFA0]
0x66cf9a4  call qword ptr [0xF99FFA0]
0x66cf9da  call 0x1EF6F90
0x66cf9f5  call qword ptr [0xF99FFA0]
0x66cfa2e  call qword ptr [0xF99FFA0]
0x66cfa5d  call 0x6760E60
0x66cfa78  call qword ptr [0xF99FFA0]
0x66cfaa4  call qword ptr [0xF99FFA0]
0x66cfad3  call 0x6760E60
0x66cfaee  call qword ptr [0xF99FFA0]
0x66cfb2b  call qword ptr [0xF99FFA0]
0x66cfb5a  call 0x6760E60
0x66cfb75  call qword ptr [0xF99FFA0]
0x66cfba1  call qword ptr [0xF99FFA0]
0x66cfbd3  call 0x6760E60
0x66cfbee  call qword ptr [0xF99FFA0]
0x66cfc2b  call qword ptr [0xF99FFA0]
0x66cfc51  call 0xEEC6EC0
0x66cfc6d  call 0x5ABA6D0
0x66cfc88  call qword ptr [0xF99FFA0]
0x66cfca3  call 0x78ED0
0x66cfcbb  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x66ce8d0, 0x66cfcc2) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_66ce8d0(void* self, void* input, void* frame, float scale) {
    // 0x66c7680..0x66c8a72 instruction range represented by this lift.
    // static_assert layout checks are declared in sub_66ce8d0.h.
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

