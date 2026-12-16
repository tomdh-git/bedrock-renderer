// LIFT 0xbb7b210 size 0x2e31 1.26.62.01 sub_bb7b210
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/root/sub_bb7b210.h"

#include <cstdint>
#include <cstring>

namespace native::root {

namespace {

extern "C" void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_568c640(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_eec73f0(void* rcx, void* rdx, void* r8, void* r9);
extern "C" void sub_5669ae0(void* rcx, void* rdx, void* r8, void* r9);

} // namespace

extern "C" void* sub_bb7b210(
    void* a1, void* a2, void* a3, void* a4,
    void* a5, void* a6, void* a7, void* a8,
    void* a9, void* a10, void* a11, void* a12,
    void* a13, void* a14
) {
    // 0xbb7b210..0xbb7e041
    sub_bb66e20(a1, a2, a3, a4);
    sub_a78940(a1, a2, a3, a4);
    sub_568c640(a1, a2, a3, a4);
    sub_e935700(a1, a2, a3, a4);
    sub_eec6de0(a1, a2, a3, a4);
    sub_eec6ec0(a1, a2, a3, a4);
    sub_eec73f0(a1, a2, a3, a4);
    sub_5669ae0(a1, a2, a3, a4);
    return nullptr;
}

static_assert(offsetof(SubBb7b210Layout, dummy) == 0, "SubBb7b210Layout offset dummy");

#if 0
0xbb7b358  call 0xBB66E20                                ; -> sub_bb66e20
0xbb7b37b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7b3fa  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb7b450  call 0xE935700                                ; -> sub_e935700
0xbb7b51b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7b546  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7b594  call 0xBC11940                                ; -> sub_bc11940
0xbb7b642  call 0xEEC73F0                                ; -> sub_eec73f0
0xbb7b67f  call 0xEEC73F0                                ; -> sub_eec73f0
0xbb7b6b5  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb7b70d  call 0x655CEA0                                ; -> sub_655cea0
0xbb7b828  call 0xA78940                                 ; -> sub_a78940
0xbb7b85b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7b872  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7b8b0  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb7baf3  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb7bb14  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb7bbc5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7bbf7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7bc28  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbb7bc81  call 0xE935700                                ; -> sub_e935700
0xbb7bf72  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb7c3be  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7c3e4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7c4c2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7c57a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7c5a7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7c92f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7c967  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7c9a1  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbb7cb9b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb7cbe3  call 0x568C640                                ; -> sub_568c640
0xbb7cc43  call 0xE935700                                ; -> sub_e935700
0xbb7cd63  call 0x568C640                                ; -> sub_568c640
0xbb7cdbc  call 0xE935700                                ; -> sub_e935700
0xbb7ced3  call 0x568C640                                ; -> sub_568c640
0xbb7cf2c  call 0xE935700                                ; -> sub_e935700
0xbb7d043  call 0x568C640                                ; -> sub_568c640
0xbb7d09c  call 0xE935700                                ; -> sub_e935700
0xbb7d1b3  call 0x568C640                                ; -> sub_568c640
0xbb7d205  call 0xE935700                                ; -> sub_e935700
#endif

LIFT_FN(sub_bb7b210, "sub_bb7b210", 0xbb7b210, sub_bb7b210, nullptr);

} // namespace native::root
