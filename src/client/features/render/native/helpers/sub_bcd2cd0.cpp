// LIFT 0xbcd2cd0 size 0x6f7 1.26.62.01 sub_bcd2cd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd2cd0.h"


namespace native::helpers {

LIFT_FN(sub_bcd2cd0, "sub_bcd2cd0", 0xbcd2cd0, sub_bcd2cd0, nullptr);

#if 0
0xbcd2d0b  call 0x76A8A0
0xbcd2e07  call 0xEEC6EB0
0xbcd2e82  call 0xB14370
0xbcd2f0c  call qword ptr [0xF99FFA0]
0xbcd2f22  call qword ptr [0xF99FFA0]
0xbcd2f52  call qword ptr [0xF99FFA0]
0xbcd2f6c  call qword ptr [0xF99FFA0]
0xbcd300f  call qword ptr [0xF99FFA0]
0xbcd3083  call 0xEEC6EB0
0xbcd30f6  call qword ptr [0xF99FFA0]
0xbcd3252  call qword ptr [0xF99FFA0]
0xbcd3268  call qword ptr [0xF99FFA0]
0xbcd32a8  call 0xE935700
0xbcd330b  call qword ptr [0xF99FFA0]
0xbcd3322  call qword ptr [0xF99FFA0]
0xbcd335e  call 0xE935700
0xbcd3386  call 0x9BC830
0xbcd3395  call 0x9BC830
0xbcd33b3  call qword ptr [0xF9A8C78]
0xbcd33ba  call 0x75740
0xbcd33c0  call 0x75740
#endif

extern "C" void sub_76a8a0(void*, void*);
extern "C" int sub_eec6eb0(const void*, const void*, std::size_t);
extern "C" void sub_b14370(void*, void*, void*, void*);
extern "C" void sub_e935700(void*);
extern "C" void sub_9bc830(void*);
extern "C" void sub_75740();

using Fn = void(*)(void*);
#define CALL_SLOT(slot) reinterpret_cast<Fn>(rax)(rcx)

static_assert(sizeof(void*) == 8, "x64");

uintptr_t sub_bcd2cd0(void* self) {
    // minimal implementation replaced
(void)self;
return 0;
}

} // namespace native::helpers
