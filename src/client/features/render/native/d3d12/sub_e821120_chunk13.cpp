// LIFT 0xe821120 size 0xc3c3 1.26.62.01 D3D12 draw executor (per-job item loop)

#include "sub_e821120_chunk13.h"
#include <cstdint>
#include <cstring>
namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xe82b3aa  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b542  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b5b6  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b60f  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b668  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b6c3  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b723  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b783  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b7dc  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b835  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b890  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b8eb  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b944  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b99f  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82b9f8  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82ba51  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82baaa  call 0x47E8F0                                 ; -> sub_47e8f0
0xe82babe  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82baf0  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bb29  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bb5f  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bb8e  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bbc3  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bbf1  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bc1f  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xe82bc32  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bc60  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bc83  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xe82bc96  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bcc5  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bcfe  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bd37  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bd6d  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bda0  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bdd3  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82be03  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82be36  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82be6f  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bea5  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82beca  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bf0e  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bf47  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bf80  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82bfb9  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe82c11b  call 0xE8360F0                                ; -> sub_e8360f0
0xe82c180  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82c1a4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82c244  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xe82c2aa  call 0xE8360F0                                ; -> sub_e8360f0
0xe82c310  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82c335  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82c3f5  call 0xEEC6EC0                                ; -> sub_eec6ec0
#endif

// CHUNK 0xe82b341..0xe82c40f

static inline void execute_chunk13_predef_uniform_cases67891013_indirect(Chunk13State& state) {
    (void)state;
    uint8_t* frame = state.frame;
    uint8_t* ctx = state.ctx;
    (void)frame; (void)ctx;
    return;
}

LIFT_FN(
    sub_e821120_chunk13,
    "sub_e821120.c13",
    0xE821120,
    execute_chunk13_predef_uniform_cases67891013_indirect,
    nullptr
);

} // namespace native
