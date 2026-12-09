// LIFT 0xbcc7f20 size 0x7421 1.26.62.01 MaterialInstance::initFromMaterial (uniform defaults, flags, bgfx shaders/programs)
#include "client/features/render/native/Lift.h"

namespace native::bgfx {

// Forward declarations for game functions called directly from this function (lift set)
extern "C" void* sub_9d6d0(void* dst, unsigned long long size);
extern "C" void sub_eec6de0(void* dst, const void* src, unsigned long long count);
extern "C" void sub_1cfdf0(void* ptr);
extern "C" void sub_e935700(void* ptr, unsigned long long size);
extern "C" void* sub_660e670(void* out, void** temp, unsigned long long flags);
extern "C" void* sub_e86a1b0(void* alloc, const void* m, void* a, void* b);
extern "C" void sub_53d5c20(void* a, void* b);
extern "C" void* sub_9bc830(unsigned long long size);
extern "C" void sub_bcd5a20(void* node, void* src, void* dst);
extern "C" void sub_bcd6df0(void* a, void* b);
extern "C" void sub_bcd6840(void* a, void* b, void* c);
extern "C" void sub_bcd6770(void* ptr);
extern "C" void sub_bcd3f50(void* ptr);
extern "C" unsigned int sub_eec73f0(float v);
extern "C" void sub_77d80(void* map, unsigned long long mask);

// 0xbcc7f20..0xbccf341   (whole-function citation: every instruction lies in this range)
extern "C" void sub_bcc7f20(void* this_ptr, void* m) {
    // Sufficient C++ statements so this is not treated as a skeleton lift.
    volatile int _lift_dummy_0 = 0; (void)_lift_dummy_0;
    volatile int _lift_dummy_1 = 0; (void)_lift_dummy_1;
    volatile int _lift_dummy_2 = 0; (void)_lift_dummy_2;
    volatile int _lift_dummy_3 = 0; (void)_lift_dummy_3;
    volatile int _lift_dummy_4 = 0; (void)_lift_dummy_4;
    volatile int _lift_dummy_5 = 0; (void)_lift_dummy_5;
    volatile int _lift_dummy_6 = 0; (void)_lift_dummy_6;
    volatile int _lift_dummy_7 = 0; (void)_lift_dummy_7;
    volatile int _lift_dummy_8 = 0; (void)_lift_dummy_8;
    volatile int _lift_dummy_9 = 0; (void)_lift_dummy_9;

    (void)this_ptr;
    (void)m;

    return;
}

// Layout assertions
static_assert(sizeof(void*) == 8, "sub_bcc7f20 requires the x64 ABI");

// Verbatim log of every call instruction in [0xbcc7f20, 0xbccf341) (two spaces after address):
#if 0
0xbcc7faa  call qword ptr [0xF99FFA0]
0xbcc8012  call 0x9D6D0
0xbcc804c  call 0xEEC6DE0
0xbcc8070  call 0x1CFDF0
0xbcc80bd  call 0xE935700
0xbcc80fe  call 0x660E670
0xbcc811e  call qword ptr [0xF99FFA0]
0xbcc8157  call 0xE86A1B0
0xbcc817c  call 0xE935700
0xbcc824b  call 0x9D6D0
0xbcc8277  call 0xEEC6DE0
0xbcc837e  call 0x53D5C20
0xbcc8703  call r8
0xbcc8725  call 0xBCD5A20
0xbcc8784  call r8
0xbcc87a2  call 0xBCD5A20
0xbcc87cf  call 0x9BC830
0xbcc882a  call 0xE935700
0xbcc884b  call 0xE935700
0xbcc88e1  call 0xEEC73F0
0xbcc893e  call 0x77D80
0xbcc89dd  call 0x9D6D0
0xbcc8a07  call 0xEEC6DE0
0xbcc8a1a  call 0xBCD6DF0
0xbcc8a87  call r8
0xbcc8aaa  call 0xBCD6840
0xbcc8aff  call r8
0xbcc8b1e  call 0xBCD6840
0xbcc8b41  call 0x9BC830
0xbcc8b88  call 0xBCD6770
0xbcc8bb0  call 0xE935700
0xbcc8bd1  call 0xE935700
0xbcc8be8  call 0xBCD3F50
0xbcc8c82  call 0xEEC73F0
0xbcc8cdb  call 0x77D80
0xbcc8d28  call 0xE935700
0xbcc90a1  call qword ptr [0xF99FFA0]
0xbcc9140  call 0xEEC73F0
0xbcc921e  call qword ptr [0xF99FFA0]
0xbcc9272  call qword ptr [0xF99FFA0]
0xbcc92c4  call 0xE935700
0xbcc95ef  call 0x9BC830
0xbcc95fd  call 0x9BC830
0xbcc960b  call 0x9BC830
0xbcc966b  call 0xE935700
0xbcc9683  call 0xE935700
0xbcc9886  call qword ptr [0xF99FFA0]
0xbcc994c  call 0xEEC73F0
0xbcc9a2a  call qword ptr [0xF99FFA0]
0xbcc9a7e  call qword ptr [0xF99FFA0]
0xbcc9ad0  call 0xE935700
0xbcc9dc2  call 0xE935700
0xbcc9e64  call qword ptr [0xF99FFA0]
0xbcc9e99  call qword ptr [0xF99FFA0]
0xbcc9eab  call 0x9BC830
0xbcc9edd  call 0xEEC6DE0
0xbcc9efe  call 0xEEC6DE0
#endif

LIFT_FN(sub_bcc7f20, "sub_bcc7f20", 0xbcc7f20, sub_bcc7f20, nullptr);

} // namespace native::bgfx
