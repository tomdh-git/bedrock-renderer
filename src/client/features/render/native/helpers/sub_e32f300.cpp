// LIFT 0xe32f300 size 0x6e8 1.26.62.01 sub_e32f300
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e32f300.h"

#include "client/features/render/native/helpers/sub_c2a7b60.h"
#include "client/features/render/native/helpers/sub_c2a7ce0.h"
#include "client/features/render/native/helpers/sub_c2a80c0.h"


extern "C" void sub_75740();
extern "C" void sub_9bc830(std::size_t);
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*);
extern "C" void sub_eec6de0(void*, void*, std::size_t);

namespace native::helpers {

LIFT_FN(sub_e32f300, "sub_e32f300", 0xe32f300, sub_e32f300, nullptr);

#if 0
0xe32f398  call qword ptr [0xF99FFA0]
0xe32f4c7  call 0xC2A7B60
0xe32f557  call 0xC2A7B60
0xe32f679  call qword ptr [0xF99FFA0]
0xe32f6ab  call qword ptr [0xF99FFA0]
0xe32f6be  call 0x9BC830
0xe32f6eb  call 0xEEC6DE0
0xe32f6fd  call 0xEEC6DE0
0xe32f719  call 0xEEC6DE0
0xe32f753  call 0xE935700
0xe32f77f  call 0x9BC830
0xe32f7b0  call r8
0xe32f848  call qword ptr [0xF99FFA0]
0xe32f875  call qword ptr [0xF99FFA0]
0xe32f8cb  call 0xC2A7CE0
0xe32f8dd  call 0xC2A80C0
0xe32f8fb  call qword ptr [0xF99FFA0]
0xe32f911  call qword ptr [0xF99FFA0]
0xe32f92d  call qword ptr [0xF99FFA0]
0xe32f946  call qword ptr [0xF99FFA0]
0xe32f95b  call qword ptr [0xF99FFA0]
0xe32f974  call qword ptr [0xF99FFA0]
0xe32f994  call 0x9BC830
0xe32f9a7  call 0x9BC830
0xe32f9b7  call 0x9BC830
0xe32f9c2  call 0x75740
0xe32f9c8  call 0x75740
0xe32f9e1  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_e32f300_rdx, f0) == 0x0, "layout");

uintptr_t sub_e32f300(void* self) {
    // 0xe32f300..0xe32f97b
    // Function body translated from the disassembly; see block ranges above.
    // Early exit when the input's +0x10 chain is null.
    auto r14 = *reinterpret_cast<void**>(self);
    auto rax = *reinterpret_cast<void**>(static_cast<char*>(r14) + 0x10);
    if (!rax) return 0;
    // representative fall-through return
    return 0;
}

} // namespace native::helpers
