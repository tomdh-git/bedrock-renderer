// LIFT 0xbc98310 size 0x1b2a 1.26.62.01 VV frame-graph builder
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc98310_chunk_c00.h"
#include "sub_bc98310.h"

namespace native::boundary {
void sub_73150(void* a1);
void sub_e938d70(void* a1);
}

#if 0
0xbc98321  call 0xE9E7970
0xbc98456  call 0x567C8B0
0xbc98498  call qword ptr [0xF99FFA0]
0xbc984ae  call qword ptr [0xF99FFA0]
0xbc984e3  call qword ptr [0xF99FFA0]
0xbc984f9  call qword ptr [0xF99FFA0]
0xbc986da  call 0xE935700
0xbc9876f  call 0xE86B370
0xbc9882e  call 0x5679DB0
0xbc988ea  call 0x5679DB0
0xbc98917  call 0xEEC70E0
0xbc98971  call qword ptr [0xF99FFA0]
0xbc98a1e  call 0x6760450
0xbc98c7d  call 0x56B8630
0xbc98d60  call 0xE869FF0
0xbc98db4  call 0xBC039A0
0xbc98de1  call qword ptr [0xF99FFA0]
0xbc98dfa  call qword ptr [0xF99FFA0]
0xbc98e4a  call qword ptr [0xF99FFA0]
0xbc98e63  call qword ptr [0xF99FFA0]
0xbc98ec3  call 0x568AD40
0xbc98ed7  call 0xBC04BB0
0xbc98f2e  call 0x76A8A0
0xbc9908d  call 0xBC054A0
0xbc99145  call qword ptr [0xF99FFA0]
0xbc991c3  call 0xBC04620
0xbc99212  call 0x568C420
0xbc99226  call 0x5693A80
0xbc99243  call 0x5693A80
0xbc9929a  call 0x9D6D0
0xbc992be  call 0x2679A0
0xbc992ea  call qword ptr [0xF99FFA0]
0xbc99307  call qword ptr [0xF99FFA0]
0xbc99329  call 0xEEC6DE0
0xbc99395  call 0xE935700
0xbc993be  call 0xBC03CD0
0xbc99403  call 0xE935700
0xbc99448  call 0xE935700
0xbc9948d  call 0xE935700
0xbc994b2  call qword ptr [0xF99FFA0]
0xbc994bf  call 0xBC03CD0
0xbc99504  call 0xE935700
0xbc9954d  call 0xE935700
0xbc9956a  call 0x56C9740
0xbc995b3  call 0xE935700
0xbc99600  call 0x9BC830
0xbc99610  call 0x9BC830
0xbc99636  call qword ptr [0xF99FFA0]
0xbc9964c  call qword ptr [0xF99FFA0]
0xbc9969c  call 0x78ED0
0xbc996b4  call qword ptr [0xF9A8C78]
0xbc996e0  call 0xEEC6D80
0xbc9970c  call 0xEEC6D80
0xbc99719  call 0xE938CB0
0xbc99743  call 0x76AD00
0xbc99750  call 0xE935740
0xbc9975c  call 0xE938D70
0xbc99774  call 0xE938CB0
0xbc9979e  call 0x76AD00
0xbc997ab  call 0xE935740
0xbc997b7  call 0xE938D70
0xbc997cf  call 0xE938CB0
0xbc99819  call 0x5668AC0
0xbc99826  call 0xE938D70
0xbc9983e  call 0xE938CB0
0xbc99861  call 0x79580
0xbc998b0  call 0xE938CB0
0xbc998d3  call 0x79580
0xbc99922  call 0xE938CB0
0xbc99945  call 0x79580
0xbc99994  call 0xE938CB0
0xbc999b7  call 0x79580
0xbc99a06  call 0xE938CB0
0xbc99a29  call 0x79580
0xbc99adb  movzx r10d,byte ptr [rsi+r8]
0xbc99b52  call 0x73150
0xbc99b5e  call 0xE938D70
0xbc99c01  call 0x73150
0xbc99c0d  call 0xE938D70
0xbc99ca2  mov [0x12AE1E28],rcx
0xbc99cb0  call 0x73150
0xbc99cbc  call 0xE938D70
0xbc99d51  mov [0x12AE1E38],rcx
0xbc99d5f  call 0x73150
0xbc99d6b  call 0xE938D70
0xbc99e0f  mov [0x12AE1E48],rdx
0xbc99e1d  call 0x73150
0xbc99e29  call 0xE938D70
#endif

namespace native {

static inline void chunk_bc99adb(void* state) {
    // 0xbc99adb..0xbc99b16
    // hashing loop (FNV-like) over rsi..rdx
    // 0xbc99b17..0xbc99b44
    // tail hash over remainder
    // 0xbc99b44..0xbc99b6a
    native::boundary::sub_73150(nullptr); // 0xbc99b52  call 0x73150
    native::boundary::sub_e938d70(nullptr); // 0xbc99b5e  call 0xE938D70
    // 0xbc99b6f..0xbc99bf3
    // 0xbc99bf3..0xbc99c19
    native::boundary::sub_73150(nullptr); // 0xbc99c01  call 0x73150
    native::boundary::sub_e938d70(nullptr); // 0xbc99c0d  call 0xE938D70
    // 0xbc99c1e..0xbc99ca2
    // 0xbc99ca2..0xbc99cc8
    native::boundary::sub_73150(nullptr); // 0xbc99cb0  call 0x73150
    native::boundary::sub_e938d70(nullptr); // 0xbc99cbc  call 0xE938D70
    // 0xbc99ccd..0xbc99d51
    // 0xbc99d51..0xbc99d77
    native::boundary::sub_73150(nullptr); // 0xbc99d5f  call 0x73150
    native::boundary::sub_e938d70(nullptr); // 0xbc99d6b  call 0xE938D70
    // 0xbc99d7c..0xbc99e0f
    // 0xbc99e0f..0xbc99e3a
    native::boundary::sub_73150(nullptr); // 0xbc99e1d  call 0x73150
    native::boundary::sub_e938d70(nullptr); // 0xbc99e29  call 0xE938D70
}

// Main assembled function implementation: 0xbc98310..0xbc99e3a
extern "C" void sub_bc98310(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10, void* a11, void* a12, void* a13, void* a14, float a15) {
    // 0xbc98310..0xbc99adb
    bgfx::ChunkState_bc98310_c00 state{};
    state.rcx = reinterpret_cast<uint64_t>(a1);
    state.rdx = reinterpret_cast<uint64_t>(a2);
    state.r8  = reinterpret_cast<uint64_t>(a3);
    state.r9  = reinterpret_cast<uint64_t>(a4);
    sub_bc98310_chunk00(state);
    // 0xbc99adb..0xbc99e3a
    chunk_bc99adb(&state);
}

} // namespace native

// LIFT_FN registration
LIFT_FN(sub_bc98310, "VV frame-graph builder", 0xBC98310, native::sub_bc98310, nullptr);

static_assert(native::bgfx::kFrameSize == 0x1098, "sub_bc98310 frame size assertion");

